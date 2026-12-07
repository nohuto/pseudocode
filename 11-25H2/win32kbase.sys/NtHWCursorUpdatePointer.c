/*
 * XREFs of NtHWCursorUpdatePointer
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkEngIsDwmProcessApiExt@@YAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 *     GreDeleteFastMutex
 *     PALLOCMEM
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtHWCursorUpdatePointer(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  const volatile void *v4; // rdi
  const volatile void *v5; // rbx
  __int64 result; // rax
  int v7; // eax
  __int64 v8; // rcx
  __int64 DxgkWin32kInterface; // rax
  __int64 v10; // rax
  __int64 v11; // r8
  unsigned int v12; // r12d
  SIZE_T v13; // rbx
  char *v14; // rax
  char *v15; // rsi
  const volatile void *v16; // rdx
  ULONG64 v17; // r14
  char *v18; // r15
  int i; // edi
  const volatile void *v20; // rdx
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rax
  int v24; // eax
  __int64 v25; // rax
  int v26; // ebx
  __int64 v27; // rcx
  __int64 v28; // rax
  int v29; // eax
  unsigned int v30; // ecx
  __int128 v31; // [rsp+30h] [rbp-F8h] BYREF
  __int128 v32; // [rsp+40h] [rbp-E8h]
  int v33; // [rsp+50h] [rbp-D8h]
  int v34; // [rsp+58h] [rbp-D0h] BYREF
  __int64 v35; // [rsp+5Ch] [rbp-CCh]
  unsigned int v36; // [rsp+64h] [rbp-C4h]
  int v37; // [rsp+68h] [rbp-C0h]
  int v38; // [rsp+6Ch] [rbp-BCh]
  char *v39; // [rsp+70h] [rbp-B8h]
  __int64 v40; // [rsp+78h] [rbp-B0h]
  ULONG64 v41; // [rsp+80h] [rbp-A8h]
  char *v42; // [rsp+88h] [rbp-A0h]
  PVOID Buffer; // [rsp+90h] [rbp-98h]
  __int128 v44; // [rsp+98h] [rbp-90h] BYREF
  __int128 v45; // [rsp+A8h] [rbp-80h]
  __int64 v46; // [rsp+B8h] [rbp-70h]
  __int64 v47; // [rsp+C0h] [rbp-68h] BYREF
  int v48; // [rsp+C8h] [rbp-60h]
  int v49; // [rsp+CCh] [rbp-5Ch]
  __int128 Destination; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v51; // [rsp+E0h] [rbp-48h]
  int v52; // [rsp+E8h] [rbp-40h]

  v4 = (const volatile void *)a2;
  v5 = (const volatile void *)a1;
  if ( !(unsigned int)DxgkEngIsDwmProcessApiExt(a1, a2, a3, a4) && !gbOSTestSigningEnabled )
  {
    return 3221225506LL;
  }
  if ( !v5 )
  {
    return 3221225485LL;
  }
  Destination = 0LL;
  v51 = 0LL;
  v52 = 0;
  if ( (unsigned __int64)v5 >= MmUserProbeAddress )
  {
    v5 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v5, 0x1CuLL);
  v47 = *((_QWORD *)&Destination + 1);
  v48 = v51;
  v7 = 0;
  if ( v52 == 1 )
  {
    v7 = 2;
  }
  v49 = v7 | BYTE4(v51) & 1;
  if ( !v4 )
  {
    if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() && v52 == 2 )
    {
      DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v8);
      result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(DxgkWin32kInterface + 832))(&v47, 0LL);
    }
    else
    {
      v10 = DxDdGetDxgkWin32kInterface(v8);
      result = (*(__int64 (__fastcall **)(__int128 *, __int64 *, _QWORD))(v10 + 640))(&Destination, &v47, 0LL);
    }
    if ( (int)result < 0 )
    {
      return 3221225473LL;
    }
    return result;
  }
  v31 = 0LL;
  v32 = 0LL;
  if ( (unsigned __int64)v4 >= MmUserProbeAddress )
  {
    v4 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&v31, v4, 0x20uLL);
  if ( (unsigned int)(v31 - 1) <= 1 && *((_QWORD *)&v32 + 1) )
  {
    if ( HIDWORD(v31) <= 0x1000 && DWORD1(v31) <= HIDWORD(v31) >> 2 && DWORD2(v31) <= 0x400 )
    {
      v12 = 4 * DWORD1(v31);
      v13 = (unsigned int)(DWORD2(v31) * 4 * DWORD1(v31));
      v14 = (char *)PALLOCMEM(v13, 1886221383LL, v11);
      v15 = v14;
      Buffer = v14;
      if ( !v14 )
      {
        return 3221225473LL;
      }
      if ( v12 == HIDWORD(v31) )
      {
        v16 = (const volatile void *)*((_QWORD *)&v32 + 1);
        if ( *((_QWORD *)&v32 + 1) >= MmUserProbeAddress )
        {
          v16 = (const volatile void *)MmUserProbeAddress;
        }
        RtlCopyVolatileMemory(v14, v16, v13);
      }
      else
      {
        v17 = *((_QWORD *)&v32 + 1);
        v41 = *((_QWORD *)&v32 + 1);
        v18 = v14;
        v42 = v14;
        for ( i = DWORD2(v31); ; --i )
        {
          v33 = i;
          if ( !i )
          {
            break;
          }
          v20 = (const volatile void *)v17;
          if ( v17 >= MmUserProbeAddress )
          {
            v20 = (const volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(v18, v20, v12);
          v17 += HIDWORD(v31);
          v41 = v17;
          v18 += v12;
          v42 = v18;
        }
      }
      v38 = 0;
      if ( (_DWORD)v31 == 1 )
      {
        v34 = 2;
      }
      else
      {
        v21 = 0;
        if ( (_DWORD)v31 == 2 )
        {
          v21 = 4;
        }
        v34 = v21;
      }
      v35 = *(_QWORD *)((char *)&v31 + 4);
      v36 = v12;
      v37 = DWORD2(Destination);
      v39 = v15;
      if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
      {
        v40 = v32;
      }
      else
      {
        v40 = 0LL;
      }
      if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() && v52 == 2 )
      {
        v23 = DxDdGetDxgkWin32kInterface(v22);
        v24 = (*(__int64 (__fastcall **)(__int64 *, int *))(v23 + 832))(&v47, &v34);
      }
      else
      {
        v25 = DxDdGetDxgkWin32kInterface(v22);
        v24 = (*(__int64 (__fastcall **)(__int128 *, __int64 *, int *, _QWORD))(v25 + 648))(
                &Destination,
                &v47,
                &v34,
                0LL);
      }
      v26 = v24;
      GreDeleteFastMutex(v15);
      if ( v26 < 0 )
      {
        return (unsigned int)-1073741823;
      }
      return (unsigned int)v26;
    }
    return 3221225485LL;
  }
  if ( !(unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline()
    || v52 != 2
    || *(_QWORD *)((char *)&v31 + 4)
    || HIDWORD(v31)
    || *((_QWORD *)&v32 + 1) )
  {
    return 3221225485LL;
  }
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  LODWORD(v45) = DWORD2(Destination);
  v28 = DxDdGetDxgkWin32kInterface(v27);
  v29 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v28 + 832))(&v47, &v44);
  v30 = -1073741823;
  if ( v29 >= 0 )
  {
    return (unsigned int)v29;
  }
  return v30;
}
