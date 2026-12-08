/*
 * XREFs of SepCopyTokenLoggingInformation
 * Callers:
 *     SeQueryInformationToken
 * Callees:
 *     memmove
 *     RtlCopySidAndAttributesArray
 *     RtlSubAuthorityCountSid
 *     RtlSubAuthoritySid
 *     SepCopyTokenIntegrity
 *     SepGetTokenElevation
 *     SepGetTokenElevationType
 */

__int64 __fastcall SepCopyTokenLoggingInformation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        ULONG SidAreaSize)
{
  int v7; // eax
  __int64 v11; // rbx
  __int64 v12; // rax
  int v13; // eax
  int v14; // ecx
  ULONG v15; // eax
  ULONG v16; // r8d
  char *v17; // rdi
  _SID_AND_ATTRIBUTES *v18; // rdi
  ULONG v19; // r8d
  char *SidArea; // rax
  __int64 result; // rax
  PSID Sid[2]; // [rsp+40h] [rbp-28h] BYREF
  PSID RemainingSidArea; // [rsp+70h] [rbp+8h] BYREF

  v7 = *(_DWORD *)(a1 + 192);
  *(_OWORD *)Sid = 0LL;
  *(_DWORD *)a2 = v7;
  *(_DWORD *)(a2 + 4) = SepGetTokenElevation(a1);
  *(_DWORD *)(a2 + 8) = SepGetTokenElevationType(a1);
  v11 = 0LL;
  *(_DWORD *)(a2 + 12) = *(_DWORD *)(a1 + 196);
  *(_QWORD *)(a2 + 56) = *(_QWORD *)(a1 + 24);
  *(_DWORD *)(a2 + 48) = *(_DWORD *)(a1 + 120);
  v12 = *(_QWORD *)(a1 + 1080);
  if ( v12 )
  {
    v13 = *(_DWORD *)(v12 + 40);
  }
  else
  {
    v13 = 0;
  }
  *(_DWORD *)(a2 + 52) = v13;
  SepCopyTokenIntegrity(a1, (_SID_AND_ATTRIBUTES *)Sid);
  v14 = *RtlSubAuthorityCountSid(Sid[0]);
  if ( (_BYTE)v14 )
  {
    v15 = *RtlSubAuthoritySid(Sid[0], v14 - 1);
  }
  else
  {
    v15 = 0;
  }
  v16 = SidAreaSize;
  *(_DWORD *)(a2 + 16) = v15;
  RtlCopySidAndAttributesArray(
    1u,
    *(PSID_AND_ATTRIBUTES *)(a1 + 152),
    v16,
    (PSID_AND_ATTRIBUTES)(a2 + 24),
    (PSID)(a2 + 80),
    &RemainingSidArea,
    (PULONG)&RemainingSidArea);
  v17 = (char *)(SidAreaSize + a2 + 80);
  if ( a6 )
  {
    v11 = SidAreaSize + a2 + 80;
    memmove(v17, *(const void **)(a1 + 1104), 4LL * *(unsigned __int8 *)(*(_QWORD *)(a1 + 1104) + 1LL) + 8);
  }
  v18 = (_SID_AND_ATTRIBUTES *)&v17[a6];
  v19 = a4 - a5;
  SidArea = (char *)v18 + a5;
  *(_QWORD *)(a2 + 40) = v11;
  RtlCopySidAndAttributesArray(
    *(_DWORD *)(a1 + 124),
    *(PSID_AND_ATTRIBUTES *)(a1 + 152),
    v19,
    v18,
    SidArea,
    &RemainingSidArea,
    (PULONG)&RemainingSidArea);
  result = *(unsigned int *)(a1 + 124);
  *(_DWORD *)(a2 + 64) = result;
  *(_DWORD *)(a2 + 68) = a4;
  *(_QWORD *)(a2 + 72) = v18;
  return result;
}
