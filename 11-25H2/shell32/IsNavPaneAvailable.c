/*
 * XREFs of IsNavPaneAvailable @ 0x180545B44
 * Callers:
 *     IsFolderTreeVisible @ 0x180545A50 (IsFolderTreeVisible.c)
 * Callees:
 *     ?CanShowPaneAux@@YAJPEBGAEBU_GUID@@U1@1PEAUIUnknown@@PEAH@Z @ 0x18005F128 (-CanShowPaneAux@@YAJPEBGAEBU_GUID@@U1@1PEAUIUnknown@@PEAH@Z.c)
 */

__int64 __fastcall IsNavPaneAvailable(struct IUnknown *a1, __int64 a2, __int64 a3, const struct _GUID *a4)
{
  unsigned int v4; // ebx
  struct _GUID v6; // [rsp+30h] [rbp-18h] BYREF
  int v7; // [rsp+58h] [rbp+10h] BYREF

  v4 = 0;
  v7 = 0;
  v6 = EP_NavPane;
  if ( (int)CanShowPaneAux(L"PageSpaceControlSizer_Visible", &GUID_NULL, &v6, a4, a1, &v7) >= 0 )
    return (v7 & 2) == 0;
  return v4;
}
