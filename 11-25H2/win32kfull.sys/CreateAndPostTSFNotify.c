/*
 * XREFs of ?CreateAndPostTSFNotify@@YAXKPEAUtagWND@@JJPEAUtagTHREADINFO@@1K@Z
 * Callers:
 *     xxxWindowEvent
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?CreateNotify@@YAPEAUtagNOTIFY@@PEAUtagEVENTHOOK@@KPEAUtagWND@@JJPEAUtagTHREADINFO@@KE@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     DestroyNotify
 */

void __fastcall CreateAndPostTSFNotify(
        __int64 a1,
        struct tagWND *a2,
        int a3,
        int a4,
        struct tagTHREADINFO *a5,
        PETHREAD *a6,
        unsigned int a7)
{
  unsigned int v10; // r14d
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct tagNOTIFY *Notify; // rbx
  __int64 v15; // rdx
  _BYTE v16[8]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v17; // [rsp+48h] [rbp-10h]

  v10 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(UserSessionState + 43520)) != 1 )
  {
    __int2c();
  }
  if ( *((_QWORD *)a5 + 59) )
  {
    if ( a5 != *(struct tagTHREADINFO **)(W32GetUserSessionState(v13, v12) + 19840) )
    {
      Notify = CreateNotify(0LL, v10, a2, a3, a4, a6, a7, 1u);
      if ( Notify )
      {
        v17 = 0LL;
        v16[0] = 0;
        AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v16);
        *((_DWORD *)Notify + 14) |= 0xCu;
        if ( !(unsigned int)PostEventMessageEx(a5, *((struct tagQ **)a5 + 59), 0xCu, 0LL, 0, 0LL, (__int64)Notify, 0LL) )
        {
          DestroyNotify(Notify, v15);
        }
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v16);
      }
    }
  }
}
