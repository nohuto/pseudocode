/*
 * XREFs of PiDmListInit
 * Callers:
 *     PiDmInit
 * Callees:
 *     ExFreePoolWithTag
 *     PiDmEnumObjectsWithCallback
 */

__int64 __fastcall PiDmListInit(int a1)
{
  unsigned int v1; // ebx
  _BYTE P[24]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)P = 0LL;
  *(_DWORD *)&P[12] = a1;
  v1 = PiDmEnumObjectsWithCallback(
         qword_1400017C0[5 * a1],
         (__int64 (__fastcall *)(__int64, struct _SECURITY_SUBJECT_CONTEXT *, _BYTE *))PiDmListInitEnumCallback,
         (struct _SECURITY_SUBJECT_CONTEXT *)P);
  if ( *(_QWORD *)P )
  {
    ExFreePoolWithTag(*(PVOID *)P, 'ZpnP');
  }
  return v1;
}
