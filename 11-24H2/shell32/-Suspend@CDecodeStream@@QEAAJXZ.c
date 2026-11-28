/*
 * XREFs of ?Suspend@CDecodeStream@@QEAAJXZ @ 0x1801AA460
 * Callers:
 *     ?_SuspendStream@CImageData@@AEAAJXZ @ 0x180119180 (-_SuspendStream@CImageData@@AEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDecodeStream::Suspend(CDecodeStream *this)
{
  int v1; // edx
  __int64 *v3; // rbx
  __int64 v4; // r10

  if ( *((_WORD *)this + 20)
    && (v3 = (__int64 *)((char *)this + 8), (v4 = *((_QWORD *)this + 1)) != 0)
    && *((_DWORD *)this + 140) )
  {
    v1 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, char *))(*(_QWORD *)v4 + 40LL))(
           v4,
           0LL,
           1LL,
           (char *)this + 32);
    if ( v1 >= 0 )
    {
      SafeRelease<IViewSettings>(v3);
      return 0;
    }
  }
  else
  {
    return 1;
  }
  return (unsigned int)v1;
}
