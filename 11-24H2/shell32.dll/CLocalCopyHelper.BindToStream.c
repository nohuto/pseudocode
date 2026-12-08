/*
 * XREFs of ?BindToStream@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAPEAUIStream@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?_GetLocalStream@CLocalCopyHelper@@IEAAJKPEAPEAUIStream@@PEAU_FILETIME@@@Z
 *     ?_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CLocalCopyHelper::BindToStream(__int64 a1, char a2, IBindCtx *a3, struct IStream **a4)
{
  int LocalStream; // eax
  HRESULT v6; // ebx
  struct _FILETIME v8; // [rsp+30h] [rbp-18h] BYREF

  *a4 = 0LL;
  v8 = 0LL;
  if ( *(_BYTE *)(a1 + 90) )
  {
    LocalStream = CLocalCopyHelper::_GetLocalStream((WCHAR *)(a1 - 8), 0LL, a4, &v8);
  }
  else
  {
    LocalStream = CLocalCopyHelper::_GetRemoteStream(a1 - 8, a2, (__int64)a3, a3, a4, &v8);
  }
  v6 = LocalStream;
  if ( LocalStream >= 0 )
  {
    v6 = IStream_Reset(*a4);
    if ( v6 < 0 )
    {
      SafeRelease<IViewSettings>((IUnknown *)a4);
    }
  }
  return (unsigned int)v6;
}
