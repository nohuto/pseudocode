/*
 * XREFs of ?GetCurrentLoopbackEndpointId@CSharedStreamGroupProxy@@IEAAJPEAPEAGPEA_N@Z
 * Callers:
 *     ?GetAuxiliaryInputDescriptor@CSharedStreamGroupProxy@@UEAAJPEAUAuxiliaryInputDescriptor@@@Z
 * Callees:
 *     ?GetCurrentLoopbackEndpointIdInternal@@YAJPEAGPEAPEAGPEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CSharedStreamGroupProxy::GetCurrentLoopbackEndpointId(
        unsigned __int16 **this,
        unsigned __int16 **a2,
        bool *a3)
{
  int CurrentLoopbackEndpointIdInternal; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  CurrentLoopbackEndpointIdInternal = GetCurrentLoopbackEndpointIdInternal(this[37], a2, a3);
  v4 = CurrentLoopbackEndpointIdInternal;
  if ( CurrentLoopbackEndpointIdInternal >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2127LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
    (const char *)(unsigned int)CurrentLoopbackEndpointIdInternal);
  return v4;
}
