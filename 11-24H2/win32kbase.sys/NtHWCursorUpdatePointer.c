/*
 * XREFs of NtHWCursorUpdatePointer
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 *     GreDeleteFastMutex
 *     PALLOCMEM
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtHWCursorUpdatePointer(ULONG64 a1, const volatile void *a2)
{
  const volatile void *v3; // rdx
  int v4; // eax
  __int64 DxgkWin32kInterface; // rax
  __int64 result; // rax
  __int64 v7; // r8
  unsigned int v8; // r12d
  unsigned int v9; // ebx
  char *v10; // rax
  char *v11; // rsi
  const volatile void *v12; // rdx
  ULONG64 v13; // r14
  char *v14; // r15
  int i; // edi
  const volatile void *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  int v19; // ebx
  int v20; // eax
  __int128 Destination; // [rsp+30h] [rbp-C8h] BYREF
  __int128 v22; // [rsp+40h] [rbp-B8h]
  int v23; // [rsp+50h] [rbp-A8h]
  int v24; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+5Ch] [rbp-9Ch]
  unsigned int v26; // [rsp+64h] [rbp-94h]
  int v27; // [rsp+68h] [rbp-90h]
  int v28; // [rsp+6Ch] [rbp-8Ch]
  char *v29; // [rsp+70h] [rbp-88h]
  __int64 v30; // [rsp+78h] [rbp-80h]
  ULONG64 v31; // [rsp+80h] [rbp-78h]
  char *v32; // [rsp+88h] [rbp-70h]
  PVOID Buffer; // [rsp+90h] [rbp-68h]
  __int128 v34; // [rsp+98h] [rbp-60h] BYREF
  __int64 v35; // [rsp+A8h] [rbp-50h]
  int v36; // [rsp+B0h] [rbp-48h]
  __int64 v37; // [rsp+B8h] [rbp-40h] BYREF
  int v38; // [rsp+C0h] [rbp-38h]
  int v39; // [rsp+C4h] [rbp-34h]

  v3 = (const volatile void *)a1;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0;
  if ( a1 >= MmUserProbeAddress )
  {
    v3 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&v34, v3, 0x1CuLL);
  v37 = *((_QWORD *)&v34 + 1);
  v38 = v35;
  v4 = 0;
  if ( v36 == 1 )
  {
    v4 = 2;
  }
  v39 = v4 | BYTE4(v35) & 1;
  if ( !a2 )
  {
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v4 | BYTE4(v35) & 1u);
    result = (*(__int64 (__fastcall **)(__int128 *, __int64 *, _QWORD))(DxgkWin32kInterface + 640))(&v34, &v37, 0LL);
    if ( (int)result < 0 )
    {
      return 3221225473LL;
    }
    return result;
  }
  Destination = 0LL;
  v22 = 0LL;
  if ( (unsigned __int64)a2 >= MmUserProbeAddress )
  {
    a2 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, a2, 0x20uLL);
  if ( (unsigned int)(Destination - 1) > 1
    || !*((_QWORD *)&v22 + 1)
    || HIDWORD(Destination) > 0x1000
    || DWORD2(Destination) > 0x400
    || DWORD1(Destination) > HIDWORD(Destination) >> 2 )
  {
    return 3221225485LL;
  }
  v8 = 4 * DWORD1(Destination);
  v9 = DWORD2(Destination) * 4 * DWORD1(Destination);
  v10 = (char *)PALLOCMEM(v9, 1886221383LL, v7);
  v11 = v10;
  Buffer = v10;
  if ( !v10 )
  {
    return 3221225473LL;
  }
  if ( v8 == HIDWORD(Destination) )
  {
    v12 = (const volatile void *)*((_QWORD *)&v22 + 1);
    if ( *((_QWORD *)&v22 + 1) >= MmUserProbeAddress )
    {
      v12 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(v10, v12, v9);
  }
  else
  {
    v13 = *((_QWORD *)&v22 + 1);
    v31 = *((_QWORD *)&v22 + 1);
    v14 = v10;
    v32 = v10;
    for ( i = DWORD2(Destination); ; --i )
    {
      v23 = i;
      if ( !i )
      {
        break;
      }
      v16 = (const volatile void *)v13;
      if ( v13 >= MmUserProbeAddress )
      {
        v16 = (const volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(v14, v16, v8);
      v13 += HIDWORD(Destination);
      v31 = v13;
      v14 += v8;
      v32 = v14;
    }
  }
  v28 = 0;
  if ( (_DWORD)Destination == 1 )
  {
    v24 = 2;
  }
  else
  {
    v20 = 0;
    if ( (_DWORD)Destination == 2 )
    {
      v20 = 4;
    }
    v24 = v20;
  }
  v25 = *(_QWORD *)((char *)&Destination + 4);
  v26 = v8;
  v27 = DWORD2(v34);
  v29 = v11;
  if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
  {
    v30 = v22;
  }
  else
  {
    v30 = 0LL;
  }
  v18 = DxDdGetDxgkWin32kInterface(v17);
  v19 = (*(__int64 (__fastcall **)(__int128 *, __int64 *, int *, _QWORD))(v18 + 648))(&v34, &v37, &v24, 0LL);
  GreDeleteFastMutex(v11);
  if ( v19 < 0 )
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v19;
}
