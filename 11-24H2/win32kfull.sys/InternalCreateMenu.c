/*
 * XREFs of ?InternalCreateMenu@@YAPEAUtagMENU@@H@Z
 * Callers:
 *     ?SetLPITEMInfoNoRedraw@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUtagMENUITEMINFOW@@PEAU_UNICODE_STRING@@PEAH@Z
 *     NtUserCreateMenu
 *     NtUserCreatePopupMenu
 * Callees:
 *     ??$InitLookAsideRef@UtagMENU@@@@YAEPEAUtagMENU@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     CheckGrantedAccess
 */

struct tagMENU *__fastcall InternalCreateMenu(__int64 a1, __int64 a2)
{
  int v2; // esi
  struct tagTHREADINFO *v3; // rax
  __int64 v4; // r8
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rdi

  v2 = a1;
  v3 = PtiCurrent(a1, a2);
  v5 = (__int64)v3;
  v6 = *((_QWORD *)v3 + 62);
  if ( *((_QWORD *)v3 + 80) && !(unsigned int)CheckGrantedAccess(*((_DWORD *)v3 + 236), 4u) )
  {
    return 0LL;
  }
  LOBYTE(v4) = 2;
  v7 = HMAllocObject(v5, v6, v4, 160LL);
  v8 = v7;
  v9 = v7;
  if ( v7 )
  {
    if ( InitLookAsideRef<tagMENU>(v7) )
    {
      if ( v2 )
      {
        *(_DWORD *)(*(_QWORD *)(v9 + 40) + 40LL) = 1;
        *(_OWORD *)(v9 + 128) = 0LL;
        *(_DWORD *)(v9 + 144) = 0;
      }
    }
    else
    {
      HMFreeObject(v8);
      return 0LL;
    }
  }
  return (struct tagMENU *)v8;
}
