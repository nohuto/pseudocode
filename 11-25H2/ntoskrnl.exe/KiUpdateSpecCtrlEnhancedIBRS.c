/*
 * XREFs of KiUpdateSpecCtrlEnhancedIBRS
 * Callers:
 *     KiUpdateSpeculationControl
 * Callees:
 *     <none>
 */

__int64 __fastcall KiUpdateSpecCtrlEnhancedIBRS(struct _KPRCB *a1, __int64 a2)
{
  unsigned __int64 TrappedSecurityDomain; // rax
  _KPRCB_BPB_STATE v3; // ax
  unsigned __int16 BpbCurrentSpecCtrl; // r9
  unsigned __int16 v5; // r9
  __int64 result; // rax
  __int64 v7; // r8
  _KPRCB_BPB_STATE v8; // ax
  __int64 v9; // [rsp+0h] [rbp-28h]

  TrappedSecurityDomain = a1->TrappedSecurityDomain;
  v9 = KiSpeculationFeatures;
  if ( !TrappedSecurityDomain || TrappedSecurityDomain == *(_QWORD *)(a2 + 1888) || (KiSpeculationFeatures & 0x400) != 0 )
  {
    v3.AllFlags = a1->BpbState.AllFlags & 0xFFDB;
LABEL_3:
    a1->BpbState = v3;
    goto LABEL_4;
  }
  v8.AllFlags = a1->BpbState.AllFlags | 4;
  a1->BpbState = v8;
  if ( (v9 & 8) == 0 )
  {
    v3.AllFlags = v8.AllFlags | 0x20;
    goto LABEL_3;
  }
LABEL_4:
  BpbCurrentSpecCtrl = a1->BpbCurrentSpecCtrl;
  a1->BpbKernelSpecCtrl = 1;
  v5 = BpbCurrentSpecCtrl | 1;
  a1->BpbRetpolineExitSpecCtrl = 1;
  a1->BpbUserSpecCtrl = 1;
  result = *(unsigned int *)(a2 + 1532);
  v7 = *(_QWORD *)(a2 + 1888);
  if ( (result & 0x400000) == 0 )
  {
    v7 = 1LL;
  }
  if ( (v9 & 0x4000000000LL) != 0 && KiSsbdMsr == 72 )
  {
    a1->BpbKernelSpecCtrl |= 4u;
    a1->BpbUserSpecCtrl |= 4u;
    a1->BpbRetpolineExitSpecCtrl |= 4u;
    v5 |= 4u;
  }
  else if ( (v9 & 0x8000000000LL) != 0 )
  {
    if ( v7 )
    {
      a1->BpbKernelSpecCtrl |= 4u;
      a1->BpbRetpolineExitSpecCtrl |= 4u;
      v5 |= 4u;
    }
    if ( (*(_DWORD *)(a2 + 1876) & 0x2000) != 0 )
    {
      a1->BpbUserSpecCtrl |= 4u;
    }
  }
  if ( (v9 & 0x40000000000000LL) != 0 )
  {
    a1->BpbKernelSpecCtrl |= 0x400u;
    a1->BpbRetpolineExitSpecCtrl |= 0x400u;
    a1->BpbUserSpecCtrl |= 0x400u;
    a1->BpbNmiSpecCtrl |= 0x400u;
    v5 |= 0x400u;
  }
  if ( v7 && (a1->BpbFeatures.AllFlags & 0x30) != 0 )
  {
    a1->BpbState.AllFlags |= 0x80u;
  }
  else
  {
    result = 65407LL;
    a1->BpbState.AllFlags &= ~0x80u;
    if ( !v7
      && (v9 & 0x800) != 0
      && ((*(_DWORD *)(a2 + 1532) & 0x1000) == 0 || (a1->PrcbPad12a[2] & 0x1000000000000LL) == 0) )
    {
      a1->BpbKernelSpecCtrl &= ~1u;
      v5 &= ~1u;
      a1->BpbRetpolineExitSpecCtrl &= ~1u;
      a1->BpbUserSpecCtrl &= ~1u;
    }
  }
  if ( (v9 & 0x2000) != 0 )
  {
    a1->BpbKernelSpecCtrl |= 0x80u;
    a1->BpbRetpolineExitSpecCtrl |= 0x80u;
  }
  if ( v5 != a1->BpbCurrentSpecCtrl )
  {
    result = v5;
    a1->BpbCurrentSpecCtrl = v5;
    __writemsr(0x48u, v5);
  }
  return result;
}
