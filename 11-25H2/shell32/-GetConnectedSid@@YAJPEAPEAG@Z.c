/*
 * XREFs of ?GetConnectedSid@@YAJPEAPEAG@Z @ 0x1803AB8EC
 * Callers:
 *     ?Initialize@CWSDPublisher@@QEAAJXZ @ 0x1803ACFEC (-Initialize@CWSDPublisher@@QEAAJXZ.c)
 *     ?GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1805965F0 (-GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z @ 0x1803AE594 (-_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z.c)
 */

__int64 __fastcall GetConnectedSid(unsigned __int16 **a1)
{
  unsigned int ConnectedSids; // ebx
  HLOCAL *v3; // rdi
  HLOCAL *v4; // rsi
  __int64 v5; // rbp
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+48h] [rbp+10h] BYREF

  *a1 = 0LL;
  v7 = 0;
  pv = 0LL;
  ConnectedSids = _GetConnectedSids((enum _IdentityType)a1, (unsigned __int16 ***)&pv, &v7);
  if ( ConnectedSids )
  {
    if ( ConnectedSids == 1 )
      return (unsigned int)-2147023728;
  }
  else
  {
    v3 = (HLOCAL *)pv;
    *a1 = *(unsigned __int16 **)pv;
    if ( v7 > 1 )
    {
      v4 = v3 + 1;
      v5 = v7 - 1;
      do
      {
        LocalFree(*v4++);
        --v5;
      }
      while ( v5 );
    }
    CoTaskMemFree(v3);
  }
  return ConnectedSids;
}
