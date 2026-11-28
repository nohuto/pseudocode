/*
 * XREFs of ?OnDestroy@CMVPEditControl@@UEAAJH@Z @ 0x18041AF40
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ @ 0x1804206C8 (-_UpdatePromptString@CMVPEditControl@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMVPEditControl::OnDestroy(CMVPEditControl *this, int a2)
{
  void *v3; // rcx
  void *v4; // rcx

  if ( a2 )
    (*(void (__fastcall **)(CMVPEditControl *, _QWORD))(*(_QWORD *)this + 56LL))(this, 0LL);
  v3 = (void *)*((_QWORD *)this + 16);
  *((_DWORD *)this + 34) = 0;
  CoTaskMemFree(v3);
  v4 = (void *)*((_QWORD *)this + 39);
  *((_QWORD *)this + 16) = 0LL;
  CoTaskMemFree(v4);
  *((_QWORD *)this + 39) = 0LL;
  CMVPEditControl::_UpdatePromptString((CMVPEditControl *)((char *)this - 328));
  return 0LL;
}
