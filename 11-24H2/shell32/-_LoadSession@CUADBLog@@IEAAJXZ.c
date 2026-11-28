/*
 * XREFs of ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x18004A6D0
 * Callers:
 *     ?GetFileTime@CUADBLog@@QEAA?AU_FILETIME@@PEBG@Z @ 0x180049B7C (-GetFileTime@CUADBLog@@QEAA-AU_FILETIME@@PEBG@Z.c)
 *     ?GarbageCollect@CUADBLog@@QEAAXPEAH@Z @ 0x180049CD4 (-GarbageCollect@CUADBLog@@QEAAXPEAH@Z.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180049E04 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_CheckSessionExpired@CUADBLog@@IEAAHXZ @ 0x18004A13C (-_CheckSessionExpired@CUADBLog@@IEAAHXZ.c)
 *     ?GetRelevance@CUADBLog@@QEAAMPEBG@Z @ 0x18004A184 (-GetRelevance@CUADBLog@@QEAAMPEBG@Z.c)
 *     ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18004A398 (-_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18004A570 (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x18051190C (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x180511BBC (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUADBLog::_LoadSession(CUADBLog *this)
{
  __int64 result; // rax
  char *v3; // rdi
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF

  result = 0LL;
  if ( *((_DWORD *)this + 305) )
  {
    v4[0] = this;
    v3 = (char *)this + 1232;
    v4[1] = L"UEME_CTLSESSION";
    result = CUADBLog::s_Nrw3Info((char *)this + 1232, 1612u, (struct NRWINFO *)v4);
    if ( (int)result < 0 )
    {
      if ( (*((_BYTE *)this + 2844) & 1) == 0 )
      {
        memset_0(v3, 0, 0x64CuLL);
        *((_DWORD *)this + 711) |= 1u;
        *((_DWORD *)this + 711) |= 2u;
      }
      result = 0LL;
    }
    else
    {
      *((_DWORD *)this + 711) |= 1u;
    }
    *((_DWORD *)this + 305) = 0;
  }
  return result;
}
