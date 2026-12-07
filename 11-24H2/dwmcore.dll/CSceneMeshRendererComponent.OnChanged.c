/*
 * XREFs of ?OnChanged@CSceneMeshRendererComponent@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyMaterialToSpectreResources@CSceneMeshRendererComponent@@AEAAXXZ
 *     ?ApplyMeshToSpectreResources@CSceneMeshRendererComponent@@AEAAXXZ
 */

__int64 __fastcall CSceneMeshRendererComponent::OnChanged(CSceneMeshRendererComponent *a1, __int64 a2, __int64 a3)
{
  if ( !*((_QWORD *)a1 + 10) )
  {
    return 0LL;
  }
  if ( a3 )
  {
    if ( a3 == *((_QWORD *)a1 + 12) )
    {
      CSceneMeshRendererComponent::ApplyMeshToSpectreResources(a1);
    }
    else if ( a3 == *((_QWORD *)a1 + 11) )
    {
      CSceneMeshRendererComponent::ApplyMaterialToSpectreResources(a1);
    }
  }
  return 1LL;
}
