/*
 * XREFs of ?Search@?$CDSA_Base@UPATHTOAPPID@CControlPanelFolder@@@@QEBAHPEBUPATHTOAPPID@CControlPanelFolder@@HP6AH00_J@Z1I@Z @ 0x1803AA9AC
 * Callers:
 *     ?_GetAppletPathForTemporaryAppId@CControlPanelFolder@@AEAAJPEBGPEAGI@Z @ 0x1803AB190 (-_GetAppletPathForTemporaryAppId@CControlPanelFolder@@AEAAJPEBGPEAGI@Z.c)
 *     ?_GetTemporaryAppIdForApplet@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1803AB908 (-_GetTemporaryAppIdForApplet@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDSA_Base<CControlPanelFolder::PATHTOAPPID>::Search(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int (__fastcall *a4)(_QWORD, PVOID, __int64),
        __int64 a5)
{
  struct _DSA *v5; // rcx
  int v7; // edi
  int i; // ebx
  PVOID ItemPtr; // rax

  v5 = CControlPanelFolder::s_dsaTemporaryAppId;
  if ( CControlPanelFolder::s_dsaTemporaryAppId )
    v7 = *(_DWORD *)CControlPanelFolder::s_dsaTemporaryAppId;
  else
    v7 = 0;
  for ( i = 0; i < v7; ++i )
  {
    ItemPtr = DSA_GetItemPtr(v5, i);
    if ( !a4(0LL, ItemPtr, a5) )
      return (unsigned int)i;
    v5 = CControlPanelFolder::s_dsaTemporaryAppId;
  }
  return 0xFFFFFFFFLL;
}
