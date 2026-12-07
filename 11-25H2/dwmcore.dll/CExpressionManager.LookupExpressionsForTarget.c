/*
 * XREFs of ?LookupExpressionsForTarget@CExpressionManager@@QEAAPEAUExpressionListEntry@@PEAV?$CWeakReference@VCResource@@@@I@Z
 * Callers:
 *     ?AddOrUpdateTrackerBindings@CInteractionTrackerBindingManager@@AEAAXPEAVCInteractionTracker@@0W4InteractionTrackerBindingModeFlags@@@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CExpressionManager::LookupExpressionsForTarget(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v3; // rax
  void *v4; // rdi
  _QWORD *v5; // rbx
  void *v7; // rcx
  __int128 v8; // [rsp+20h] [rbp-38h]
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF
  void *v10; // [rsp+40h] [rbp-18h]
  void *retaddr; // [rsp+58h] [rbp+0h]

  if ( !a2 )
  {
    ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
  }
  *(_QWORD *)&v8 = a2;
  DWORD2(v8) = a3;
  v9 = v8;
  v10 = 0LL;
  v3 = RtlLookupElementGenericTable((PRTL_GENERIC_TABLE)(a1 + 320), &v9);
  v4 = v10;
  v5 = v3;
  while ( v4 )
  {
    v7 = v4;
    v4 = (void *)*((_QWORD *)v4 + 2);
    operator delete(v7);
  }
  if ( v5 )
  {
    return v5[2];
  }
  else
  {
    return 0LL;
  }
}
