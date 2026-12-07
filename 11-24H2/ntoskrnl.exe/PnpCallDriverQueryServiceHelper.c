/*
 * XREFs of PnpCallDriverQueryServiceHelper
 * Callers:
 *     PipCallDriverAddDevice
 * Callees:
 *     _CmGetDeviceRegProp
 *     _CmGetInstallerClassRegProp
 *     _PnpGetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PipCallDriverAddDeviceQueryRoutine
 */

__int64 __fastcall PnpCallDriverQueryServiceHelper(
        PVOID *a1,
        ULONG *a2,
        int a3,
        __int64 a4,
        unsigned __int16 *a5,
        char *a6,
        char a7,
        int a8,
        char a9,
        __int64 *a10)
{
  char v10; // r14
  char *v11; // rdi
  unsigned __int16 *v12; // rsi
  ULONG v15; // ecx
  unsigned int v17; // r13d
  _WORD *v18; // r8
  int ObjectProperty; // eax
  int v20; // ecx
  int v22; // r10d
  unsigned int v23; // edx
  const WCHAR *v24; // rdi
  char v25; // si
  int v26; // r14d
  __int64 v27; // rbx
  __int64 v28; // rbx
  unsigned int v29; // r8d
  SIZE_T v30; // rdx
  _WORD *Pool2; // rax
  int InstallerClassRegProp; // eax
  __int64 v33; // [rsp+28h] [rbp-48h]
  int v34; // [rsp+60h] [rbp-10h] BYREF
  _DWORD v35[3]; // [rsp+64h] [rbp-Ch] BYREF
  SIZE_T NumberOfBytes; // [rsp+C8h] [rbp+58h] BYREF

  v10 = a7;
  v11 = a6;
  v12 = a5;
  v34 = 0;
  v15 = *a2;
  LODWORD(NumberOfBytes) = *a2;
  v17 = 0;
  v18 = *a1;
  v35[0] = 0;
  if ( a4 )
  {
    v17 = (a7 != 0) + 1;
    ObjectProperty = PnpGetObjectProperty(
                       *(_QWORD **)&PiPnpRtlCtx,
                       a5,
                       v17,
                       a6,
                       0LL,
                       a4,
                       v35,
                       v18,
                       v15,
                       (__int64)&NumberOfBytes,
                       0);
  }
  else if ( a7 )
  {
    ObjectProperty = CmGetInstallerClassRegProp(
                       *(__int64 *)&PiPnpRtlCtx,
                       (__int64)a5,
                       a6,
                       a3,
                       &v34,
                       v18,
                       (int *)&NumberOfBytes);
  }
  else
  {
    ObjectProperty = CmGetDeviceRegProp(*(_QWORD **)&PiPnpRtlCtx, a5, a6, a3, &v34, v18, (int *)&NumberOfBytes, 0);
  }
  v20 = ObjectProperty;
  if ( ObjectProperty == -1073741789 )
  {
    ExFreePoolWithTag(*a1, 0);
    v30 = (unsigned int)NumberOfBytes;
    *a2 = NumberOfBytes;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v30, 'nepP');
    *a1 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    if ( a4 )
    {
      v20 = PnpGetObjectProperty(
              *(_QWORD **)&PiPnpRtlCtx,
              v12,
              v17,
              v11,
              0LL,
              a4,
              v35,
              Pool2,
              NumberOfBytes,
              (__int64)&NumberOfBytes,
              0);
    }
    else
    {
      if ( v10 )
      {
        InstallerClassRegProp = CmGetInstallerClassRegProp(
                                  *(__int64 *)&PiPnpRtlCtx,
                                  (__int64)v12,
                                  v11,
                                  a3,
                                  &v34,
                                  Pool2,
                                  (int *)&NumberOfBytes);
      }
      else
      {
        InstallerClassRegProp = CmGetDeviceRegProp(
                                  *(_QWORD **)&PiPnpRtlCtx,
                                  v12,
                                  v11,
                                  a3,
                                  &v34,
                                  Pool2,
                                  (int *)&NumberOfBytes,
                                  0);
      }
      v20 = InstallerClassRegProp;
    }
  }
  if ( v20 >= 0 )
  {
    if ( a4 )
    {
      if ( v35[0] != 18 )
      {
        if ( v35[0] != 8210 )
        {
          v22 = 0;
          v34 = 0;
          goto LABEL_9;
        }
        v34 = 7;
LABEL_12:
        if ( *a2 < 2 )
        {
          return (unsigned int)-1073741823;
        }
        v23 = NumberOfBytes;
        if ( (unsigned int)NumberOfBytes < 2 )
        {
          return (unsigned int)-1073741823;
        }
        else
        {
          v24 = (const WCHAR *)*a1;
          v25 = a9;
          v26 = a8;
          while ( *v24 )
          {
            v27 = -1LL;
            do
            {
              ++v27;
            }
            while ( v24[v27] );
            v28 = (unsigned int)(v27 + 1);
            v29 = 2 * v28;
            if ( v23 < 2 * (int)v28 )
            {
              return 0;
            }
            LODWORD(NumberOfBytes) = v23 - v29;
            LOBYTE(v33) = v25;
            v20 = PipCallDriverAddDeviceQueryRoutine(1, v24, v29, a10, v26, v33);
            if ( v20 < 0 )
            {
              return (unsigned int)v20;
            }
            v23 = NumberOfBytes;
            if ( (unsigned int)NumberOfBytes < 2 )
            {
              return (unsigned int)v20;
            }
            v24 += v28;
          }
        }
        return (unsigned int)v20;
      }
      v22 = 1;
      v34 = 1;
    }
    else
    {
      v22 = v34;
    }
    if ( v22 != 7 )
    {
LABEL_9:
      LOBYTE(v33) = a9;
      return (unsigned int)PipCallDriverAddDeviceQueryRoutine(v22, (const WCHAR *)*a1, NumberOfBytes, a10, a8, v33);
    }
    goto LABEL_12;
  }
  return (unsigned int)v20;
}
