/*
 * XREFs of ?UpdatePTPRightClickZone@CPTPEngine@@AEAAXXZ
 * Callers:
 *     ?ProcessEnvironment@CPTPEngine@@MEAAJXZ
 * Callees:
 *     <none>
 */

void __fastcall CPTPEngine::UpdatePTPRightClickZone(CPTPEngine *this)
{
  int v1; // edx
  __int128 v2; // [rsp+0h] [rbp-18h]

  v1 = *((_DWORD *)this + 7);
  v2 = *((_OWORD *)this + 5);
  *(_OWORD *)((char *)this + 3304) = v2;
  if ( v1 )
  {
    *((_DWORD *)this + 826) = 0;
    *((_DWORD *)this + 828) = DWORD2(v2) - v2;
  }
  *((_DWORD *)this + 842) = (v1 << 16) ^ (*((_DWORD *)this + 842) ^ (v1 << 16)) & 0xFFFEFFFF;
}
