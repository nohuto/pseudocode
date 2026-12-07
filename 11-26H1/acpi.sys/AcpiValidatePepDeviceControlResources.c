/*
 * XREFs of AcpiValidatePepDeviceControlResources
 * Callers:
 *     AcpiTranslatePepDeviceControlResourcesInternal
 * Callees:
 *     AMLICheckIfIoRangeValid
 *     AMLIValidateFirmwareMemoryAddress
 *     WPP_RECORDER_SF_Dd
 *     WPP_RECORDER_SF_iiid
 */

__int64 __fastcall AcpiValidatePepDeviceControlResources(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  bool v4; // zf
  int v6; // ebx
  unsigned int v7; // edi
  __int64 v8; // rdx
  _DWORD *v9; // r10
  ULONGLONG v10; // r14
  ULONGLONG v11; // rdx
  USHORT v12; // r9
  ULONGLONG v13; // rax
  int v15; // [rsp+20h] [rbp-40h]
  ULONGLONG v16; // [rsp+50h] [rbp-10h] BYREF
  ULONGLONG MaximumAddress; // [rsp+A0h] [rbp+40h] BYREF
  ULONGLONG MinimumAddress; // [rsp+A8h] [rbp+48h] BYREF
  ULONGLONG v19; // [rsp+B0h] [rbp+50h] BYREF
  ULONGLONG v20; // [rsp+B8h] [rbp+58h] BYREF

  v4 = *a1 == 0;
  v20 = 0LL;
  v6 = -1073741823;
  v19 = 0LL;
  MaximumAddress = 0LL;
  MinimumAddress = 0LL;
  if ( v4 || !a1[9] )
  {
    return (unsigned int)v6;
  }
  v6 = 0;
  v7 = 0;
  while ( 1 )
  {
    v8 = 8LL * v7;
    v9 = &a1[v8];
    if ( BYTE1(a1[v8 + 10]) == 1 )
    {
      v13 = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)(v9 + 10), 0LL, &v19, &v20);
      if ( v13 + v19 - 1 != v20 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return (unsigned int)-1073741823;
        }
        v12 = 33;
        goto LABEL_31;
      }
      if ( !AMLICheckIfIoRangeValid(v19, v13) )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return (unsigned int)-1073741823;
        }
        v12 = 35;
        goto LABEL_31;
      }
      goto LABEL_18;
    }
    if ( BYTE1(a1[v8 + 10]) == 2 )
    {
      break;
    }
    if ( BYTE1(a1[v8 + 10]) != 3 )
    {
      if ( BYTE1(a1[v8 + 10]) == 5 )
      {
        goto LABEL_10;
      }
      if ( BYTE1(a1[v8 + 10]) != 7 )
      {
        if ( BYTE1(a1[v8 + 10]) != 132 )
        {
          return (unsigned int)-1073741637;
        }
LABEL_10:
        v6 = 0;
        goto LABEL_18;
      }
    }
    v10 = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)(v9 + 10), 0LL, &MinimumAddress, &MaximumAddress);
    v11 = MaximumAddress;
    if ( v10 + MinimumAddress - 1 != MaximumAddress )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)-1073741823;
      }
      v12 = 36;
      goto LABEL_31;
    }
    if ( v10 > 0xFFFFFFFF )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)-1073741823;
      }
      v12 = 37;
      goto LABEL_31;
    }
    v16 = MinimumAddress;
    v6 = AMLIValidateFirmwareMemoryAddress((const void **)&v16, v10);
    if ( v6 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)-1073741823;
      }
      v12 = 39;
LABEL_31:
      WPP_RECORDER_SF_iiid(WPP_GLOBAL_Control->AutoLogContext, v11, a3, v12, v15);
      return (unsigned int)-1073741823;
    }
LABEL_18:
    if ( ++v7 >= a1[9] )
    {
      return (unsigned int)v6;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Dd(WPP_GLOBAL_Control->AutoLogContext, v8 * 4, a3, a4, v15);
  }
  return (unsigned int)-1073741823;
}
