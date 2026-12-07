/*
 * XREFs of ?OverrideVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAXH@Z
 * Callers:
 *     ?LayoutInitialized@CDetailsContainer@@UEAAJXZ
 *     ?Notify@CDetailsContainer@@UEAAJPEBG@Z
 * Callees:
 *     ?IsVisible@?$CPaneState@$1?POLID_NoReadingPane@@3U_GUID@@B$1?EP_PreviewPane@@3U2@B$0A@@@QEAAHXZ
 */

HRESULT __fastcall CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::OverrideVisible(
        __int64 a1,
        BOOL a2)
{
  HRESULT result; // eax
  const WCHAR *v5; // rdx

  result = CPaneState<&_GUID const POLID_NoReadingPane,&_GUID const EP_PreviewPane,0>::IsVisible(a1);
  if ( a2 != (result != 0) )
  {
    v5 = *(const WCHAR **)a1;
    *(_DWORD *)(a1 + 24) = *(_DWORD *)(a1 + 24) & 0xFFFF0000 | (2 - a2);
    return PSPropertyBag_WriteBOOL(*(IPropertyBag **)(a1 + 8), v5, a2);
  }
  return result;
}
