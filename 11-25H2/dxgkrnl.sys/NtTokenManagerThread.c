/*
 * XREFs of NtTokenManagerThread
 * Callers:
 *     <none>
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkGetSessionTokenManager
 *     DxgkGetWin32kImportTable
 *     memset
 *     RtlCopyFromUser
 */

__int64 __fastcall NtTokenManagerThread(volatile void *Source)
{
  _BYTE *v2; // rdi
  __int64 v3; // rsi
  __int64 Win32kImportTable; // rax
  int v5; // eax
  signed int SessionTokenManager; // ebx
  unsigned int v7; // r14d
  SIZE_T v9; // rax
  __int64 v10; // [rsp+30h] [rbp-E8h] BYREF
  unsigned int v11; // [rsp+38h] [rbp-E0h]
  _BYTE *v12; // [rsp+40h] [rbp-D8h]
  volatile void *Sourcea[2]; // [rsp+48h] [rbp-D0h]
  __int64 v14; // [rsp+58h] [rbp-C0h]
  __int128 v15; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+70h] [rbp-A8h]
  _BYTE Destination[128]; // [rsp+80h] [rbp-98h] BYREF

  *(_OWORD *)Sourcea = 0LL;
  v14 = 0LL;
  memset(Destination, 0, 0x78uLL);
  v2 = Destination;
  v12 = Destination;
  v3 = 0LL;
  v10 = 0LL;
  Win32kImportTable = DxgkGetWin32kImportTable();
  v5 = (*(__int64 (**)(void))(Win32kImportTable + 624))();
  SessionTokenManager = v5 == 0 ? 0xC0000022 : 0;
  if ( v5 && Source )
  {
    v15 = 0LL;
    v16 = 0LL;
    RtlCopyFromUser(&v15, Source, 0x18uLL);
    *(_OWORD *)Sourcea = v15;
    v14 = v16;
  }
  else
  {
    SessionTokenManager = -1073741811;
  }
  if ( SessionTokenManager >= 0 && !(_DWORD)v14 )
  {
    SessionTokenManager = -1073741811;
  }
  KeEnterCriticalRegion();
  v7 = EtwpDisableStackWalkApc();
  v11 = v7;
  if ( SessionTokenManager >= 0 )
  {
    SessionTokenManager = DxgkGetSessionTokenManager(&v10);
    v3 = v10;
    if ( SessionTokenManager >= 0 )
    {
      if ( (unsigned int)v14 > 5 )
      {
        v9 = 24LL * (unsigned int)v14;
        if ( !is_mul_ok((unsigned int)v14, 0x18uLL) )
        {
          v9 = -1LL;
        }
        v2 = operator new[](v9, 0x62634D54u, POOL_FLAG_PAGED);
        v12 = v2;
      }
      if ( v2 )
      {
        RtlCopyFromUser(v2, Sourcea[1], 24LL * (unsigned int)v14);
      }
      else
      {
        SessionTokenManager = -1073741801;
      }
      if ( SessionTokenManager >= 0 )
      {
        SessionTokenManager = (*(__int64 (__fastcall **)(__int64, volatile void *, _BYTE *, _QWORD))(*(_QWORD *)v3 + 72LL))(
                                v3,
                                Sourcea[0],
                                v2,
                                (unsigned int)v14);
      }
    }
  }
  if ( v2 && v2 != Destination )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v2);
  }
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  }
  EtwpReenableStackWalkApc(v7);
  KeLeaveCriticalRegion();
  return (unsigned int)SessionTokenManager;
}
