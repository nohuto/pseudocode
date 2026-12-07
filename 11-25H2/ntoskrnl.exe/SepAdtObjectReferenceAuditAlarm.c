/*
 * XREFs of SepAdtObjectReferenceAuditAlarm
 * Callers:
 *     ObpCheckObjectReference
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     memset_0
 *     SepAdtLogAuditRecord
 *     SepAuditFailed
 *     SepQueryNameString
 *     SepQueryTypeString
 */

void __fastcall SepAdtObjectReferenceAuditAlarm(__int64 a1, __int64 *a2, unsigned int a3, char a4)
{
  unsigned __int16 *v4; // rdi
  __int64 v5; // r14
  __int64 v7; // rbx
  __int64 *v10; // rax
  __int64 v11; // r13
  __int64 v12; // rbx
  __int64 v13; // r8
  signed int NameString; // esi
  __int64 v15; // rcx
  __int64 v16; // rax
  unsigned int v17; // r8d
  unsigned __int16 *v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rax
  unsigned __int16 *v22; // [rsp+30h] [rbp-D8h] BYREF
  PVOID P[2]; // [rsp+38h] [rbp-D0h] BYREF
  _DWORD Src[2]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v25; // [rsp+50h] [rbp-B8h]
  int v26; // [rsp+58h] [rbp-B0h]
  _QWORD v27[129]; // [rsp+60h] [rbp-A8h]

  P[0] = 0LL;
  v4 = 0LL;
  v5 = *a2;
  v7 = a2[2];
  v22 = 0LL;
  if ( v5 )
  {
    v10 = *(__int64 **)(v5 + 152);
  }
  else
  {
    v10 = *(__int64 **)(v7 + 152);
  }
  v11 = *v10;
  v12 = *(_QWORD *)(v7 + 24);
  memset_0(Src, 0, 0x418uLL);
  v25 = 0;
  v26 = 524409;
  Src[0] = 3;
  Src[1] = 4691;
  if ( !a4 )
  {
    HIWORD(v26) = 16;
  }
  NameString = SepQueryNameString(a1, P, v13);
  if ( NameString >= 0 )
  {
    NameString = SepQueryTypeString(a1, (PVOID *)&v22);
    if ( NameString < 0 )
    {
      v4 = v22;
    }
    else
    {
      LODWORD(v27[4 * v25]) = 4;
      HIDWORD(v27[4 * v25]) = 4 * *(unsigned __int8 *)(v11 + 1) + 8;
      v27[4 * v25++ + 3] = v11;
      LODWORD(v27[4 * v25]) = 1;
      HIDWORD(v27[4 * v25]) = 32;
      v27[4 * v25 + 3] = &SeSubsystemName;
      v15 = 4LL * ++v25;
      if ( v5 )
      {
        v16 = *(_QWORD *)(v5 + 24);
        LODWORD(v27[v15]) = 5;
        HIDWORD(v27[4 * v25]) = 8;
        v27[4 * v25 + 1] = v16;
      }
      else
      {
        LODWORD(v27[v15]) = 5;
        HIDWORD(v27[4 * v25]) = 8;
        v27[4 * v25 + 1] = v12;
      }
      v4 = v22;
      v17 = ++v25;
      if ( v22 )
      {
        LODWORD(v27[4 * v17]) = 1;
        HIDWORD(v27[4 * v25]) = *v4 + 16;
        v27[4 * v25 + 3] = v4;
        v17 = v25;
      }
      v18 = (unsigned __int16 *)P[0];
      v19 = v17 + 1;
      v25 = v17 + 1;
      if ( P[0] )
      {
        LODWORD(v27[4 * v19]) = 1;
        HIDWORD(v27[4 * v25]) = *v18 + 16;
        v27[4 * v25 + 3] = v18;
        LODWORD(v19) = v25;
      }
      v20 = (unsigned int)(v19 + 1);
      v25 = v20;
      LODWORD(v27[4 * v20]) = 7;
      HIDWORD(v27[4 * v25]) = 4;
      v27[4 * v25 + 1] = a3;
      v27[4 * v25++ + 2] = v17;
      LODWORD(v27[4 * v25]) = 10;
      HIDWORD(v27[4 * v25]) = 4;
      v27[4 * v25++ + 1] = a3;
      LODWORD(v27[4 * v25]) = 11;
      HIDWORD(v27[4 * v25]) = 8;
      v27[4 * v25++ + 1] = a2[3];
      SepAdtLogAuditRecord(Src);
    }
  }
  if ( P[0] )
  {
    ExFreePoolWithTag(P[0], 0);
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  if ( NameString < 0 )
  {
    SepAuditFailed(NameString);
  }
}
