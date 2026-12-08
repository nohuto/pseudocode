/*
 * XREFs of KeIdleSpecCtrl
 * Callers:
 *     KiExecuteSmtIsolationThread
 *     PoIdle
 * Callees:
 *     <none>
 */

__int64 __fastcall KeIdleSpecCtrl(struct _KPRCB *a1, int a2, _DWORD *a3, char a4)
{
  __int64 result; // rax
  _KPRCB *v7; // rdx
  signed __int16 v8; // tt
  unsigned __int16 v9; // cx
  unsigned __int16 v10; // r9
  unsigned __int16 BpbCurrentSpecCtrl; // ax
  volatile unsigned __int16 PairRegister; // r8
  unsigned __int16 v13; // ax
  _KPRCB *PairPrcb; // rdx
  signed __int16 v15; // tt
  int v16; // [rsp+10h] [rbp+10h]

  if ( a2 )
  {
    v10 = 0;
    if ( (a1->BpbFeatures.AllFlags & 1) != 0 )
    {
      BpbCurrentSpecCtrl = a1->BpbCurrentSpecCtrl;
      if ( BpbCurrentSpecCtrl )
      {
        a1->BpbState.AllFlags |= 1u;
        v10 = BpbCurrentSpecCtrl;
      }
    }
    _m_prefetchw(&a1->PrcbPad12a[2]);
    PairRegister = a1->PairRegister;
    if ( (PairRegister & 4) != 0 )
    {
      if ( (a1->PrcbPad12a[1] & 1) != 0 )
      {
        v13 = a1->BpbCurrentSpecCtrl;
        if ( (v13 & 3) == 0 )
        {
          v10 |= 2u;
          a1->BpbCurrentSpecCtrl = v13 | 2;
          __writemsr(0x48u, v13 | 2u);
        }
      }
      _InterlockedOr16(&a1->PairRegister, 2u);
      PairPrcb = a1->PairPrcb;
      _m_prefetchw(&PairPrcb->PrcbPad12a[2]);
      do
      {
        v15 = PairPrcb->PairRegister;
      }
      while ( v15 != _InterlockedCompareExchange16(&PairPrcb->PairRegister, v15 & 0xFFE4 | 0xA, v15) );
    }
    v16 = v10;
    if ( (a1->BpbFeatures.AllFlags & 0x40) != 0 )
    {
      HIWORD(v16) = a1->VerwSelector;
    }
    result = PairRegister;
    *a3 = v16;
  }
  else
  {
    if ( (a4 & 4) != 0 )
    {
      v7 = a1->PairPrcb;
      _m_prefetchw(&v7->PrcbPad12a[2]);
      do
      {
        v8 = v7->PairRegister;
      }
      while ( v8 != _InterlockedCompareExchange16(&v7->PairRegister, v8 & 0xFFF5 | 2, v8) );
      if ( (a1->PairRegister & 0x10) == 0 )
      {
        v9 = a1->BpbCurrentSpecCtrl;
        if ( (v9 & 2) != 0 )
        {
          a1->BpbCurrentSpecCtrl = v9 & 0xFFFD;
          __writemsr(0x48u, v9 & 0xFFFD);
        }
      }
    }
    result = 0LL;
    a1->BpbState.AllFlags &= ~1u;
  }
  return result;
}
