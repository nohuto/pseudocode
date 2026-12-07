/*
 * XREFs of CrmRegistrationStart
 * Callers:
 *     CrmRegistrationStartWithActivity
 *     CrmSrvRegister
 * Callees:
 *     CempStringDuplicate
 *     CrmGlobalsRegistrationAdd
 *     CrmLogRegistrationStart
 *     memcpy_0
 */

__int64 __fastcall CrmRegistrationStart(__int64 a1, void *a2, int a3, __int64 a4)
{
  signed __int64 v7; // rax
  ULONG v8; // eax

  v7 = _InterlockedIncrement64(&qword_1800E49D0);
  *(_DWORD *)(a1 + 24) = a3;
  *(_QWORD *)(a1 + 16) = v7;
  if ( a2 )
  {
    v8 = RtlLengthSid(a2);
    memcpy_0((void *)(a1 + 72), a2, v8);
  }
  *(_QWORD *)(a1 + 144) = CempStringDuplicate(a4);
  CrmGlobalsRegistrationAdd(a1);
  CrmLogRegistrationStart(a1);
  return 0LL;
}
