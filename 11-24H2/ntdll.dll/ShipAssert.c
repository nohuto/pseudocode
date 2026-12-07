/*
 * XREFs of ShipAssert
 * Callers:
 *     ShipAssertMsgA
 * Callees:
 *     __security_check_cookie
 *     GetShipAssertBuffer
 *     WerEscalationLazyInit
 */

__int64 __fastcall ShipAssert(int a1, int a2)
{
  struct _TEB *v4; // rax
  unsigned int *p_LastErrorValue; // r14
  unsigned int LastErrorValue; // r15d
  $EF18B3990124643333D61E7C2EBA16EF *v7; // rsi
  __int64 result; // rax
  _DWORD *ShipAssertBuffer; // rax
  unsigned int v10; // ebx
  unsigned int v11; // ecx
  int v12; // r8d
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // edx
  __int64 v18; // rcx
  _DWORD v19[4]; // [rsp+40h] [rbp-E8h]
  int v20; // [rsp+50h] [rbp-D8h]
  int v21; // [rsp+54h] [rbp-D4h]
  _DWORD v22[42]; // [rsp+58h] [rbp-D0h]

  v4 = NtCurrentTeb();
  p_LastErrorValue = &v4->LastErrorValue;
  LastErrorValue = v4->LastErrorValue;
  v7 = &v4->6126;
  result = v4->SameTebFlags;
  if ( (result & 0x10) == 0 )
  {
    v7->SameTebFlags = result | 0x10;
    ShipAssertBuffer = GetShipAssertBuffer();
    v10 = 0;
    if ( ShipAssertBuffer && ShipAssertBuffer != (_DWORD *)255 && ShipAssertBuffer != (_DWORD *)238 )
    {
      v11 = ((unsigned __int16)_InterlockedExchangeAdd(&dword_1801D1F70, 1u) + 1) & 0x3FF;
      ShipAssertBuffer[2 * v11] = a1;
      ShipAssertBuffer[2 * v11 + 1] = a2;
    }
    v19[0] = a1;
    v19[1] = a2;
    v19[2] = 0;
    if ( (int)WerEscalationLazyInit() >= 0 && !g_disableEscalation )
    {
      v12 = *(_DWORD *)(g_werEscalationData + 560);
      v13 = *(_DWORD *)(g_werEscalationData + 520);
      v20 = 16;
      v22[0] = v13;
      v21 = 1;
      v14 = *(_DWORD *)(g_werEscalationData + 524);
      v22[2] = 16;
      v22[4] = v14;
      v22[3] = 1;
      v15 = *(_DWORD *)(g_werEscalationData + 528);
      v22[6] = 16;
      v22[8] = v15;
      v22[7] = 1;
      v16 = *(_DWORD *)(g_werEscalationData + 532);
      v22[10] = 16;
      v22[12] = v16;
      v22[11] = 1;
      while ( v10 < 3 )
      {
        v17 = v19[v10];
        v18 = 2LL * (v10 + 4);
        *(&v20 + 2 * v18) = 16;
        v22[2 * v18] = v17;
        v22[2 * v18 - 1] = 1;
        ++v10;
      }
      v22[22] = 16;
      v22[24] = v12;
      v22[23] = 1;
    }
    result = 65519LL;
    v7->SameTebFlags &= ~0x10u;
    *p_LastErrorValue = LastErrorValue;
  }
  return result;
}
