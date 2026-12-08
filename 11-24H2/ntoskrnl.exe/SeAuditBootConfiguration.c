/*
 * XREFs of SeAuditBootConfiguration
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     __security_check_cookie
 *     BcdUtilGetBootOptionBoolean
 *     BcdUtilGetBootOptionInteger
 *     BcdUtilGetBootOptionString
 *     memset_0
 *     RtlInitUnicodeString
 *     SeCaptureSubjectContext
 *     SepAdtLogAuditRecord
 *     SeReleaseSubjectContext
 */

void __fastcall SeAuditBootConfiguration(__int64 a1)
{
  _QWORD *PrimaryToken; // r8
  _QWORD **ClientToken; // rax
  unsigned __int16 Length; // r10
  __int64 v5; // r9
  __int64 v6; // r9
  __int64 v7; // r9
  __int64 v8; // r9
  __int64 v9; // r9
  __int16 v10; // r10
  unsigned __int16 v11; // ax
  UNICODE_STRING DestinationString_8; // [rsp+38h] [rbp-D0h] BYREF
  UNICODE_STRING v13; // [rsp+48h] [rbp-C0h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+58h] [rbp-B0h] BYREF
  _DWORD Src[12]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v16; // [rsp+A8h] [rbp-60h]
  int v17; // [rsp+B0h] [rbp-58h]
  int v18; // [rsp+B4h] [rbp-54h]
  const int *v19; // [rsp+C8h] [rbp-40h]
  int v20; // [rsp+D0h] [rbp-38h]
  int v21; // [rsp+D4h] [rbp-34h]
  __int64 v22; // [rsp+D8h] [rbp-30h]
  int v23; // [rsp+F0h] [rbp-18h]
  int v24; // [rsp+F4h] [rbp-14h]
  UNICODE_STRING *p_DestinationString_8; // [rsp+108h] [rbp+0h]
  int v26; // [rsp+110h] [rbp+8h]
  int v27; // [rsp+114h] [rbp+Ch]
  __int64 v28; // [rsp+118h] [rbp+10h]
  int v29; // [rsp+130h] [rbp+28h]
  int v30; // [rsp+134h] [rbp+2Ch]
  __int64 v31; // [rsp+138h] [rbp+30h]
  int v32; // [rsp+150h] [rbp+48h]
  int v33; // [rsp+154h] [rbp+4Ch]
  __int64 v34; // [rsp+158h] [rbp+50h]
  int v35; // [rsp+170h] [rbp+68h]
  int v36; // [rsp+174h] [rbp+6Ch]
  __int64 v37; // [rsp+178h] [rbp+70h]
  int v38; // [rsp+190h] [rbp+88h]
  int v39; // [rsp+194h] [rbp+8Ch]
  __int64 v40; // [rsp+198h] [rbp+90h]
  int v41; // [rsp+1B0h] [rbp+A8h]
  int v42; // [rsp+1B4h] [rbp+ACh]
  __int64 v43; // [rsp+1B8h] [rbp+B0h]
  int v44; // [rsp+1D0h] [rbp+C8h]
  int v45; // [rsp+1D4h] [rbp+CCh]
  __int64 v46; // [rsp+1D8h] [rbp+D0h]
  int v47; // [rsp+1F0h] [rbp+E8h]
  int v48; // [rsp+1F4h] [rbp+ECh]
  __int64 v49; // [rsp+1F8h] [rbp+F0h]
  int v50; // [rsp+210h] [rbp+108h]
  int v51; // [rsp+214h] [rbp+10Ch]
  UNICODE_STRING *v52; // [rsp+228h] [rbp+120h]
  int v53; // [rsp+230h] [rbp+128h]
  int v54; // [rsp+234h] [rbp+12Ch]
  __int64 v55; // [rsp+238h] [rbp+130h]
  int v56; // [rsp+250h] [rbp+148h]
  int v57; // [rsp+254h] [rbp+14Ch]
  __int64 v58; // [rsp+258h] [rbp+150h]

  SubjectContext.ImpersonationLevel = 0x80000000;
  memset(&SubjectContext.ImpersonationLevel + 1, 0, 20);
  SubjectContext.ClientToken = 0LL;
  memset_0(Src, 0, 0x418uLL);
  Src[0] = 6;
  DestinationString_8 = 0LL;
  Src[4] = 524433;
  v13 = 0LL;
  Src[1] = 4826;
  SeCaptureSubjectContext(&SubjectContext);
  PrimaryToken = SubjectContext.PrimaryToken;
  Src[6] = 4;
  ClientToken = (_QWORD **)SubjectContext.PrimaryToken;
  v17 = 1;
  if ( SubjectContext.ClientToken )
  {
    ClientToken = (_QWORD **)SubjectContext.ClientToken;
  }
  v18 = 32;
  if ( SubjectContext.ClientToken )
  {
    PrimaryToken = SubjectContext.ClientToken;
  }
  v20 = 5;
  v21 = 8;
  v16 = *ClientToken[19];
  Src[7] = 4 * *(unsigned __int8 *)(v16 + 1) + 8;
  v19 = &SeSubsystemName;
  v22 = PrimaryToken[3];
  if ( (int)BcdUtilGetBootOptionString(a1, 0x12000030u, (__int64)&DestinationString_8) >= 0
    && (Length = DestinationString_8.Length) != 0 )
  {
    if ( DestinationString_8.Length == DestinationString_8.MaximumLength )
    {
      Length = DestinationString_8.Length - 2;
      DestinationString_8.Length -= 2;
    }
  }
  else
  {
    RtlInitUnicodeString(&DestinationString_8, L"-");
    Length = DestinationString_8.Length;
  }
  v23 = 1;
  v24 = Length + 16;
  p_DestinationString_8 = &DestinationString_8;
  BcdUtilGetBootOptionBoolean(a1, 0x16000040u);
  v27 = 4;
  v26 = 21;
  v28 = 1843LL;
  BcdUtilGetBootOptionInteger(a1, 0x15000047u);
  v29 = 21;
  v30 = 4;
  v31 = 1846LL;
  BcdUtilGetBootOptionBoolean(a1, 0x26000141u);
  v32 = 21;
  v33 = 4;
  v34 = v5;
  BcdUtilGetBootOptionBoolean(a1, 0x260000A0u);
  v35 = 21;
  v36 = 4;
  v37 = v6;
  BcdUtilGetBootOptionInteger(a1, 0x25000142u);
  v38 = 21;
  v39 = 4;
  v40 = 1848LL;
  BcdUtilGetBootOptionBoolean(a1, 0x16000049u);
  v41 = 21;
  v42 = 4;
  v43 = v7;
  BcdUtilGetBootOptionBoolean(a1, 0x1600007Eu);
  v44 = 21;
  v45 = 4;
  v46 = v8;
  BcdUtilGetBootOptionBoolean(a1, 0x16000048u);
  v47 = 21;
  v48 = 4;
  v49 = v9;
  if ( (int)BcdUtilGetBootOptionString(a1, 0x22000117u, (__int64)&v13) >= 0 && (v11 = v13.Length) != 0 )
  {
    if ( v13.Length == v13.MaximumLength )
    {
      DestinationString_8.Length = v10 - 2;
    }
  }
  else
  {
    RtlInitUnicodeString(&v13, L"-");
    v11 = v13.Length;
  }
  v50 = 1;
  v51 = v11 + 16;
  v52 = &v13;
  BcdUtilGetBootOptionInteger(a1, 0x250000F0u);
  v53 = 21;
  v54 = 4;
  v55 = (__PAIR128__(1849LL, 1LL) - 0xFFFFFFFFFFFFFFFFuLL) >> 64;
  BcdUtilGetBootOptionBoolean(a1, 0x260000F2u);
  v56 = 21;
  v57 = 4;
  Src[2] = 15;
  v58 = 1843LL;
  SepAdtLogAuditRecord(Src);
  SeReleaseSubjectContext(&SubjectContext);
}
