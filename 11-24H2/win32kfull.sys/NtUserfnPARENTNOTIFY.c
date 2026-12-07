/*
 * XREFs of NtUserfnPARENTNOTIFY
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     IsPointerParentNotify
 *     NtUserfnDWORD
 *     NtUserfnPOINTERINPUT
 */

__int64 __fastcall NtUserfnPARENTNOTIFY(
        struct tagWND *a1,
        __int64 a2,
        unsigned __int64 a3,
        ULONG_PTR *a4,
        ULONG64 a5,
        int a6,
        int a7)
{
  unsigned int v9; // edi
  __int64 v12; // [rsp+30h] [rbp-18h]

  v9 = a2;
  PtiCurrent((__int64)a1, a2);
  LODWORD(v12) = a7;
  if ( IsPointerParentNotify(v9, a3) )
  {
    return NtUserfnPOINTERINPUT((__int64)a1, v9, a3, (__int64)a4, a5, a6);
  }
  else
  {
    return NtUserfnDWORD(a1, v9, a3, a4, a5, a6, v12);
  }
}
