/*
 * XREFs of ?SpbTransfer@@YAHPEAUtagSPB@@PEAUtagWND@@H@Z
 * Callers:
 *     ?SpbTransfer@@YAHPEAUtagSPB@@PEAUtagWND@@H@Z
 *     CreateSpb
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?SpbCheckRect2@@YAHPEAUtagSPB@@PEAUtagWND@@PEAUtagRECT@@K@Z
 *     ?SpbTransfer@@YAHPEAUtagSPB@@PEAUtagWND@@H@Z
 *     __security_check_cookie
 *     IntersectWithParents
 *     xxxInternalInvalidate
 */

__int64 __fastcall SpbTransfer(struct tagSPB *a1, struct tagWND *a2, int a3)
{
  unsigned __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 UserSessionState; // rax
  struct tagWND *i; // rbx
  _BYTE v12[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13; // [rsp+28h] [rbp-30h]
  struct tagRECT v14; // [rsp+30h] [rbp-28h] BYREF

  v6 = *(_QWORD *)(*((_QWORD *)a2 + 5) + 136LL);
  if ( v6 )
  {
    v14 = 0LL;
    if ( v6 <= 1 || (unsigned int)GreGetRgnBox(v6, (__int64)&v14) )
    {
      v14 = *(struct tagRECT *)(*((_QWORD *)a2 + 5) + 88LL);
    }
    if ( (unsigned int)IntersectWithParents((__int64)a2, &v14.left) )
    {
      v13 = 0LL;
      v12[0] = 0;
      AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v12);
      UserSessionState = W32GetUserSessionState(v8, v7);
      xxxInternalInvalidate(a2, *(HRGN *)(UserSessionState + 44288), 0x48u);
      AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v12);
      if ( !(unsigned int)SpbCheckRect2(a1, a2, &v14) )
      {
        return 0LL;
      }
    }
  }
  if ( a3 )
  {
    for ( i = (struct tagWND *)*((_QWORD *)a2 + 14); i; i = (struct tagWND *)*((_QWORD *)i + 11) )
    {
      if ( !(unsigned int)SpbTransfer(a1, i, 1) )
      {
        return 0LL;
      }
    }
  }
  return 1LL;
}
