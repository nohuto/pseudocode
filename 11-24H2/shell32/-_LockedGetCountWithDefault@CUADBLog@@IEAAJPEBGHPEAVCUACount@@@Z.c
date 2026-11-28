/*
 * XREFs of ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18004A398
 * Callers:
 *     ?GetCount@CUADBLog@@QEAAIPEBGW4_tagCOUNTTYPE@@@Z @ 0x18004B56C (-GetCount@CUADBLog@@QEAAIPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?GetExcludeNewAppFromMFU@CUADBLog@@QEAAIPEBG@Z @ 0x18004B624 (-GetExcludeNewAppFromMFU@CUADBLog@@QEAAIPEBG@Z.c)
 *     ?GetUserTime@CUADBLog@@QEAAKPEBG@Z @ 0x180510FC0 (-GetUserTime@CUADBLog@@QEAAKPEBG@Z.c)
 * Callees:
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x180048E04 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x18004A510 (-_UnlockLong@CUADBLog@@IEAAJXZ.c)
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x18004A6D0 (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?_LockLong@CUADBLog@@IEAAXXZ @ 0x18004A788 (-_LockLong@CUADBLog@@IEAAXXZ.c)
 *     ?s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x18004A820 (-s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x18004BCEC (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUADBLog::_LockedGetCountWithDefault(
        CUADBLog *this,
        const unsigned __int16 *a2,
        int a3,
        struct CUACount *a4)
{
  int v8; // eax
  unsigned int v9; // ebp
  int v10; // eax
  int v11; // ecx
  int v13; // eax
  const struct FNNRW3 *v14; // r8
  CUADBLog *v15; // [rsp+20h] [rbp-48h] BYREF
  const wchar_t *v16; // [rsp+28h] [rbp-40h]

  CUADBLog::_LockLong(this);
  CUADBLog::_LoadSession(this);
  v16 = a2;
  v15 = this;
  if ( CUADBLog::s_Nrw3Info == CUADBLog::s_Read )
    v8 = CUADBLog::s_Read(a4, 0x48u, (struct NRWINFO *)&v15);
  else
    v8 = CUADBLog::s_Nrw3Info(a4, 72u, (struct NRWINFO *)&v15);
  if ( v8 < 0 )
  {
    v9 = 1;
    if ( a3 )
    {
      v16 = L"UEME_CTLCUACount:ctor";
      if ( CUADBLog::s_Nrw3Info == CUADBLog::s_Read )
        v13 = CUADBLog::s_Read(a4, 0x48u, (struct NRWINFO *)&v15);
      else
        v13 = CUADBLog::s_Nrw3Info(a4, 0x48u, (struct NRWINFO *)&v15);
      if ( v13 < 0 )
      {
        CUACount::Initialize(a4, (CUADBLog *)((char *)this + 1224));
        *(_DWORD *)a4 = -1;
        CUACount::SaveTo(a4, 1, v14, (struct NRWINFO *)&v15);
      }
      else
      {
        *((_DWORD *)a4 + 20) |= 1u;
      }
    }
  }
  else
  {
    *((_DWORD *)a4 + 20) |= 1u;
    v9 = 0;
  }
  v10 = *((_DWORD *)a4 + 20);
  *((_QWORD *)a4 + 9) = (char *)this + 1224;
  if ( (v10 & 1) == 0 )
  {
    *((_DWORD *)a4 + 1) = 0;
    v10 |= 1u;
    *((_DWORD *)a4 + 2) = 0;
    *((_DWORD *)a4 + 3) = 0;
    *((_DWORD *)a4 + 17) = 0;
    *(_DWORD *)a4 = -1;
    *((_DWORD *)a4 + 20) = v10;
  }
  v11 = *(_DWORD *)a4;
  if ( *(_DWORD *)a4 == -1 )
  {
    *((_DWORD *)a4 + 20) = v10 | 2;
LABEL_10:
    v11 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 153) + 8LL))((char *)this + 1224);
    goto LABEL_11;
  }
  if ( v11 < 0 )
    goto LABEL_10;
LABEL_11:
  *(_DWORD *)a4 = v11;
  CUADBLog::_UnlockLong(this);
  return v9;
}
