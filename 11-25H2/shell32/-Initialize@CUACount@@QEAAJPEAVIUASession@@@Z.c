/*
 * XREFs of ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x18007A83C
 * Callers:
 *     ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x180078EE8 (-_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x1800790C0 (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x180521ECC (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x18052217C (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUACount::Initialize(CUACount *this, struct IUASession *a2)
{
  int v2; // eax
  int v4; // ecx

  v2 = *((_DWORD *)this + 20);
  *((_QWORD *)this + 9) = a2;
  if ( (v2 & 1) == 0 )
  {
    v2 |= 1u;
    *(_QWORD *)((char *)this + 4) = 0LL;
    *((_DWORD *)this + 20) = v2;
    *((_DWORD *)this + 3) = 0;
    *((_DWORD *)this + 17) = 0;
    *(_DWORD *)this = -1;
  }
  v4 = *(_DWORD *)this;
  if ( v4 == -1 )
  {
    *((_DWORD *)this + 20) = v2 | 2;
LABEL_6:
    v4 = (*(__int64 (__fastcall **)(struct IUASession *))(*(_QWORD *)a2 + 8LL))(a2);
    goto LABEL_7;
  }
  if ( v4 < 0 )
    goto LABEL_6;
LABEL_7:
  *(_DWORD *)this = v4;
  return 0LL;
}
