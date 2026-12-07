/*
 * XREFs of ?SmBugcheckCallback@@YAXW4_KBUGCHECK_CALLBACK_REASON@@PEAU_KBUGCHECK_REASON_CALLBACK_RECORD@@PEAXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SmBugcheckCallback(
        KBUGCHECK_CALLBACK_REASON Reason,
        PKBUGCHECK_REASON_CALLBACK_RECORD Record,
        _QWORD *ReasonSpecificData,
        ULONG ReasonSpecificDataLength)
{
  unsigned int v4; // ecx
  unsigned int v5; // eax

  v4 = 0;
  if ( qword_140E28AD0 )
  {
    v5 = *(_DWORD *)(qword_140E28AD0 + 12) + 56;
    if ( v5 <= *((_DWORD *)ReasonSpecificData + 3) )
    {
      ReasonSpecificData[4] = qword_140E28AD0;
      v4 = v5;
      *((_OWORD *)ReasonSpecificData + 1) = xmmword_1400383D8;
    }
  }
  *((_DWORD *)ReasonSpecificData + 10) = v4;
}
