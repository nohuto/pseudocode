/*
 * XREFs of KdpSetOwedBreakpoints
 * Callers:
 *     MiAllocateWsle
 * Callees:
 *     KdEnterDebugger
 *     KdExitDebugger
 *     KdpCopyCodeStream
 *     KdpInsertBreakpoint
 *     KdpRemoveBreakpoint
 */

void __fastcall KdpSetOwedBreakpoints(__int64 a1)
{
  __int64 *v1; // rdx
  unsigned __int64 v2; // r8
  _KPROCESS *Process; // rbp
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // r9
  bool v7; // si
  unsigned __int8 *v8; // rbx
  __int64 v9; // rcx
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  int inserted; // eax
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = 0LL;
  if ( KdpOweBreakpoint )
  {
    v1 = (__int64 *)&unk_140F49A68;
    v2 = a1 & 0xFFFFFFFFFFFFF000uLL;
    Process = KeGetCurrentThread()->ApcState.Process;
    while ( (__int64)v1 < (__int64)&KdTimerStop )
    {
      if ( (v1[3] & 0xA) != 0 )
      {
        v4 = *(v1 - 1);
        if ( v4 >= 0xFFFF800000000000uLL || (_KPROCESS *)*v1 == Process )
        {
          if ( (v5 = v4 & ~(unsigned __int64)*((unsigned __int8 *)v1 + 29), v5 >= v2) && v5 < v2 + 4096
            || (v6 = v5 + *((unsigned __int8 *)v1 + 28), v6 >= v5) && v6 > v2 && v6 <= v2 + 4096 )
          {
            v7 = KdEnterDebugger(0LL, 0LL);
            KdpOweBreakpoint = 0;
            v8 = (unsigned __int8 *)&unk_140F49A85;
            do
            {
              v9 = *(unsigned int *)(v8 - 5);
              if ( (v9 & 0xA) != 0 )
              {
                v10 = *(_QWORD *)(v8 - 37);
                if ( v10 >= 0xFFFF800000000000uLL || *(_KPROCESS **)(v8 - 29) == Process )
                {
                  if ( (int)KdpCopyCodeStream((char *)(v10 & ~(unsigned __int64)*v8), &v13, *(v8 - 1), 4) >= 0 )
                  {
                    v11 = (__int64)(v8 - 37);
                    if ( (*(_DWORD *)(v8 - 5) & 2) != 0 )
                    {
                      *(_QWORD *)(v8 - 13) = v13;
                      inserted = KdpInsertBreakpoint(v11, &v13);
                      if ( inserted )
                      {
                        *(_DWORD *)(v8 - 5) = inserted;
                      }
                    }
                    else
                    {
                      KdpRemoveBreakpoint(v11, &v13);
                    }
                  }
                }
                else
                {
                  KdpOweBreakpoint = 1;
                }
              }
              v8 += 40;
            }
            while ( (__int64)v8 < (__int64)((unsigned __int8 *)&KdpSearchPfnValue + 5) );
            LOBYTE(v9) = v7;
            KdExitDebugger(v9);
            return;
          }
        }
      }
      v1 += 5;
    }
  }
}
