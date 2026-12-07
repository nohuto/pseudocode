/*
 * XREFs of ?GetTransform@InputObjectMap@@SAJAEBU_LUID@@PEAUtagINPUT_TRANSFORM@@@Z
 * Callers:
 *     ?MapPointsByVisualIdentifierInternal@@YAJPEAU_LUID@@0KPEAUVisualPoint@@1@Z
 * Callees:
 *     ?FindEntry@InputObjectMap@@CAPEAUInputObjectMapEntry@@AEBU_LUID@@@Z
 *     ?QueryTransform@CompositionInputObject@@QEBAJPEAUtagINPUT_TRANSFORM@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     memset
 */

__int64 __fastcall InputObjectMap::GetTransform(const struct _LUID *a1, struct tagINPUT_TRANSFORM *a2)
{
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int64 UserInputMgrSessionState; // rbx
  struct InputObjectMapEntry *Entry; // rax
  unsigned int Transform; // edi
  _OWORD v11[4]; // [rsp+20h] [rbp-48h] BYREF

  memset(v11, 0, sizeof(v11));
  v4 = v11[1];
  *(_OWORD *)&a2->_11 = v11[0];
  v5 = v11[2];
  *(_OWORD *)&a2->m[1][0] = v4;
  v6 = v11[3];
  *(_OWORD *)&a2->m[2][0] = v5;
  *(_OWORD *)&a2->m[3][0] = v6;
  UserInputMgrSessionState = W32GetUserInputMgrSessionState();
  W32AcquirePushLockExclusiveEx((PULONG_PTR)(UserInputMgrSessionState + 8), 0);
  Entry = InputObjectMap::FindEntry(a1);
  if ( Entry )
  {
    Transform = CompositionInputObject::QueryTransform(*((CompositionInputObject **)Entry + 3), a2);
  }
  else
  {
    Transform = -1073741275;
  }
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)(UserInputMgrSessionState + 8), 0);
  return Transform;
}
