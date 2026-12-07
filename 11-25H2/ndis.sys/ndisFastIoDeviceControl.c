/*
 * XREFs of ndisFastIoDeviceControl
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisConvertIdentifier@@YAJPEAU_ETHREAD@@PEBU_NDIS_CONVERT_IDENTIFIER_IN@@PEAU_NDIS_CONVERT_IDENTIFIER_OUT@@@Z
 *     ?ndisKLoaderFastIoDeviceControl@@YAEPEAU_FILE_OBJECT@@EPEAXK1KKPEAU_IO_STATUS_BLOCK@@PEAU_DEVICE_OBJECT@@@Z
 *     __security_check_cookie
 *     RtlCopyVolatileMemory
 */

unsigned __int8 __fastcall ndisFastIoDeviceControl(
        struct _FILE_OBJECT *a1,
        __int64 a2,
        __int128 *a3,
        int a4,
        volatile void *Source,
        unsigned int a6,
        unsigned int a7,
        struct _IO_STATUS_BLOCK *a8,
        struct _DEVICE_OBJECT *a9)
{
  __int128 *v9; // rdi
  volatile void *v10; // rsi
  KPROCESSOR_MODE PreviousMode; // r15
  struct _NDIS_CONVERT_IDENTIFIER_OUT *v13; // r14
  int v14; // eax
  __int128 v15; // [rsp+58h] [rbp-90h] BYREF
  __int128 v16; // [rsp+68h] [rbp-80h]
  __int128 v17; // [rsp+78h] [rbp-70h]
  __int64 v18; // [rsp+88h] [rbp-60h]
  _OWORD v19[2]; // [rsp+90h] [rbp-58h] BYREF
  __int64 v20; // [rsp+B0h] [rbp-38h]

  v9 = a3;
  v10 = Source;
  if ( a9 == ndisLoaderDeviceObject )
  {
    return ndisKLoaderFastIoDeviceControl(a1, a2, a3);
  }
  if ( a9 != ndisDeviceObject || a7 != 1507511 )
  {
    return 0;
  }
  if ( a4 == 56 && a6 == 40 )
  {
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    memset(v19, 0, sizeof(v19));
    v20 = 0LL;
    PreviousMode = ExGetPreviousMode();
    if ( PreviousMode )
    {
      if ( ((unsigned __int8)v9 & 7) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v15 = *v9;
      v16 = v9[1];
      v17 = v9[2];
      v18 = *((_QWORD *)v9 + 6);
      v9 = &v15;
      v13 = (struct _NDIS_CONVERT_IDENTIFIER_OUT *)v19;
    }
    else
    {
      v13 = (struct _NDIS_CONVERT_IDENTIFIER_OUT *)Source;
    }
    v14 = ndisConvertIdentifier(KeGetCurrentThread(), (const struct _NDIS_CONVERT_IDENTIFIER_IN *)v9, v13);
    a8->Status = v14;
    if ( !v14 )
    {
      if ( PreviousMode )
      {
        if ( (unsigned __int64)Source >= MmUserProbeAddress )
        {
          v10 = (volatile void *)MmUserProbeAddress;
        }
        RtlCopyVolatileMemory(v10, v13, 0x28uLL);
      }
      a8->Information = 40LL;
    }
  }
  else
  {
    a8->Status = -1073741811;
  }
  return 1;
}
