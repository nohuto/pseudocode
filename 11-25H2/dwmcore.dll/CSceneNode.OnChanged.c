/*
 * XREFs of ?OnChanged@CSceneNode@@MEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyTransformToSpectreResources@CSceneNode@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSceneNode::OnChanged(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( !*(_QWORD *)(a1 + 144) )
  {
    return 0LL;
  }
  if ( (_DWORD)a2 == 2 )
  {
    CSceneNode::ApplyTransformToSpectreResources((CSceneNode *)a1, a2, a3, a4);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 128) + 80LL))(*(_QWORD *)(a1 + 128), 0LL, a1);
  return 1LL;
}
