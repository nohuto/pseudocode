/*
 * XREFs of KiConnectInterrupt
 * Callers:
 *     KeConnectInterrupt
 * Callees:
 *     __security_check_cookie
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 *     KiInsertInterruptObjectOrdered
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KiConnectInterrupt(__int64 a1)
{
  __int64 v1; // rdi
  char v2; // r14
  int v3; // edx
  char v4; // r15
  __int64 v5; // rsi
  unsigned __int8 v7; // al
  __int64 v8; // rcx
  int v9; // edx
  unsigned __int8 CurrentIrql; // bp
  _KIDTENTRY64 *v11; // rcx
  __int64 (__fastcall *v12)(); // rax
  char *v13; // r10
  __int64 (__fastcall *v15)(int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, __int16); // rax
  __int64 v16; // r11
  __int64 v17; // r10
  _GROUP_AFFINITY Affinity; // [rsp+20h] [rbp-58h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+30h] [rbp-48h] BYREF

  v1 = *(unsigned int *)(a1 + 88);
  v2 = 0;
  v3 = *(unsigned __int8 *)(a1 + 92);
  v4 = 0;
  v5 = *(unsigned int *)(a1 + 96);
  PreviousAffinity = 0LL;
  if ( (unsigned int)v1 > 0xFF || (unsigned __int8)v3 > 0xFu || v3 != (unsigned int)v1 >> 4 && (_BYTE)v3 )
  {
    return 3221225711LL;
  }
  if ( (unsigned int)v5 >= (unsigned int)KeNumberProcessors_0 )
  {
    return 3221225711LL;
  }
  v7 = *(_BYTE *)(a1 + 93);
  if ( v7 < (unsigned __int8)v3 )
  {
    if ( v7 )
    {
      return 3221225711LL;
    }
  }
  Affinity = 0LL;
  v8 = *((_QWORD *)&KiProcessorBlock + v5);
  Affinity.Group = *(unsigned __int8 *)(v8 + 208);
  Affinity.Mask = *(_QWORD *)(v8 + 200);
  KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
  if ( (_DWORD)v5 != KeGetCurrentPrcb()->Number )
  {
    __fastfail(0x28u);
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(v9) = 15;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v9);
  }
  v11 = &KeGetPcr()->IdtBase[v1];
  LOWORD(Affinity.Mask) = v11->OffsetLow;
  WORD1(Affinity.Mask) = v11->OffsetMiddle;
  HIDWORD(Affinity.Mask) = v11->OffsetHigh;
  if ( !*(_BYTE *)(a1 + 95) )
  {
    v12 = KiIsrThunkShadow;
    if ( !KiKvaShadow )
    {
      v12 = KxUnexpectedInterrupt0;
    }
    if ( (__int64 (__fastcall *)())Affinity.Mask == (__int64 (__fastcall *)())((char *)v12 + 8 * v1) )
    {
      v13 = (char *)KeGetCurrentPrcb()->InterruptObject[v1];
      if ( !v13 )
      {
        if ( !*(_BYTE *)(a1 + 93) )
        {
          *(_QWORD *)(a1 + 16) = a1 + 8;
          *(_QWORD *)(a1 + 8) = a1 + 8;
          *(_QWORD *)(a1 + 80) = KiChainedDispatch;
        }
        v4 = 1;
        *(_BYTE *)(a1 + 95) = 1;
        goto LABEL_18;
      }
      if ( (unsigned int)v1 >= 0x30 )
      {
        v2 = 1;
        if ( *(_DWORD *)(a1 + 108) == *((_DWORD *)v13 + 27) )
        {
          if ( *(_BYTE *)(a1 + 100) )
          {
            if ( v13[100] )
            {
              if ( *(__int64 (__fastcall **)(int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, __int16))(a1 + 80) == KiInterruptDispatch )
              {
                v15 = (__int64 (__fastcall *)(int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, __int16))*((_QWORD *)v13 + 10);
                if ( v15 == KiChainedDispatch || v15 == KiInterruptDispatch )
                {
                  *(_BYTE *)(a1 + 95) = 1;
                  v4 = 1;
                  if ( *((__int64 (__fastcall **)(int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, int, __int16))v13
                       + 10) != KiChainedDispatch )
                  {
                    *((_QWORD *)v13 + 2) = v13 + 8;
                    *((_QWORD *)v13 + 1) = v13 + 8;
                    *((_QWORD *)v13 + 10) = KiChainedDispatch;
                  }
                  KiInsertInterruptObjectOrdered((__int64)v13, a1);
                  if ( !*(_BYTE *)(v17 + 93) )
                  {
                    if ( *(_BYTE *)(a1 + 93) )
                    {
                      *(_QWORD *)(a1 + 80) = v16;
LABEL_18:
                      KeGetCurrentPrcb()->InterruptObject[v1] = (void *)a1;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  if ( v4 )
  {
    return v2 != 0 ? 0x127 : 0;
  }
  return 3221225711LL;
}
