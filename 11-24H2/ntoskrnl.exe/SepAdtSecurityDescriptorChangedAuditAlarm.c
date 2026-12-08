/*
 * XREFs of SepAdtSecurityDescriptorChangedAuditAlarm
 * Callers:
 *     SeSecurityDescriptorChangedAuditAlarm
 *     SeTokenDefaultDaclChangedAuditAlarm
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     memset_0
 *     ObNormalizeHandleValue
 *     PsGetAllocatedFullProcessImageNameEx
 *     PsGetCurrentThreadProcess
 *     SepAdtLogAuditRecord
 *     SepAuditFailed
 *     SepSecurityDescriptorStrictLength
 */

void __fastcall SepAdtSecurityDescriptorChangedAuditAlarm(
        struct _SECURITY_SUBJECT_CONTEXT *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int64 a5,
        __int64 a6,
        __int64 a7,
        unsigned int a8,
        __int64 a9)
{
  _KPROCESS *CurrentThreadProcess; // rax
  signed int AllocatedFullProcessImageName; // edi
  __int16 v15; // ax
  int v16; // edx
  int v17; // edx
  int v18; // eax
  _QWORD *ClientToken; // rax
  int v20; // eax
  int v21; // eax
  __int64 v22; // rcx
  int v23; // eax
  int v24; // eax
  PVOID P; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v26; // [rsp+30h] [rbp-D8h]
  struct _LIST_ENTRY *Flink; // [rsp+38h] [rbp-D0h]
  int Src; // [rsp+48h] [rbp-C0h] BYREF
  int v29; // [rsp+4Ch] [rbp-BCh]
  int v30; // [rsp+50h] [rbp-B8h]
  __int16 v31[4]; // [rsp+58h] [rbp-B0h]
  int v32; // [rsp+60h] [rbp-A8h]
  int v33; // [rsp+64h] [rbp-A4h]
  __int64 v34; // [rsp+78h] [rbp-90h]
  int v35; // [rsp+80h] [rbp-88h]
  int v36; // [rsp+84h] [rbp-84h]
  unsigned __int16 *v37; // [rsp+98h] [rbp-70h]
  int v38; // [rsp+A0h] [rbp-68h]
  int v39; // [rsp+A4h] [rbp-64h]
  __int64 v40; // [rsp+A8h] [rbp-60h]
  int v41; // [rsp+C0h] [rbp-48h]
  int v42; // [rsp+C4h] [rbp-44h]
  unsigned __int16 *v43; // [rsp+D8h] [rbp-30h]
  int v44; // [rsp+E0h] [rbp-28h]
  int v45; // [rsp+E4h] [rbp-24h]
  unsigned __int16 *v46; // [rsp+F8h] [rbp-10h]
  int v47; // [rsp+100h] [rbp-8h]
  int v48; // [rsp+104h] [rbp-4h]
  unsigned __int16 *v49; // [rsp+118h] [rbp+10h]
  int v50; // [rsp+120h] [rbp+18h]
  int v51; // [rsp+124h] [rbp+1Ch]
  unsigned __int64 v52; // [rsp+128h] [rbp+20h]
  int v53; // [rsp+140h] [rbp+38h]
  int v54; // [rsp+144h] [rbp+3Ch]
  __int64 v55; // [rsp+148h] [rbp+40h]
  __int64 v56; // [rsp+150h] [rbp+48h]
  __int64 v57; // [rsp+158h] [rbp+50h]
  int v58; // [rsp+160h] [rbp+58h]
  int v59; // [rsp+164h] [rbp+5Ch]
  __int64 v60; // [rsp+168h] [rbp+60h]
  __int64 v61; // [rsp+170h] [rbp+68h]
  __int64 v62; // [rsp+178h] [rbp+70h]
  int v63; // [rsp+180h] [rbp+78h]
  int v64; // [rsp+184h] [rbp+7Ch]
  struct _LIST_ENTRY *v65; // [rsp+188h] [rbp+80h]
  int v66; // [rsp+1A0h] [rbp+98h]
  int v67; // [rsp+1A4h] [rbp+9Ch]
  PVOID v68; // [rsp+1B8h] [rbp+B0h]

  P = 0LL;
  v26 = a9;
  CurrentThreadProcess = PsGetCurrentThreadProcess();
  Flink = CurrentThreadProcess[1].Header.WaitListHead.Flink;
  AllocatedFullProcessImageName = PsGetAllocatedFullProcessImageNameEx((__int64)CurrentThreadProcess, &P);
  if ( AllocatedFullProcessImageName >= 0 )
  {
    memset_0(&Src, 0, 0x418uLL);
    if ( (a8 & 8) != 0 )
    {
      Src = 6;
      v15 = 140;
      v29 = 4907;
    }
    else
    {
      if ( (a8 & 0x20) != 0 )
      {
        v29 = 4911;
      }
      else
      {
        v29 = 4913;
        if ( (a8 & 0x40) == 0 )
        {
          v29 = 4670;
        }
      }
      Src = 3;
      v15 = 142;
    }
    v16 = *a2;
    v31[0] = v15;
    v17 = v16 + 16;
    v31[1] = 8;
    v18 = *(unsigned __int8 *)(a6 + 1);
    v32 = 4;
    v34 = a6;
    v35 = 1;
    v36 = v17;
    v33 = 4 * v18 + 8;
    ClientToken = a1->ClientToken;
    v37 = a2;
    v38 = 5;
    v39 = 8;
    if ( ClientToken )
    {
      v40 = ClientToken[3];
    }
    else
    {
      v40 = *((_QWORD *)a1->PrimaryToken + 3);
    }
    v20 = *a3 + 16;
    v41 = 1;
    v42 = v17;
    v43 = a2;
    v44 = 1;
    v45 = v20;
    v46 = a3;
    if ( a4 )
    {
      v24 = *a4;
      v47 = 2;
      v48 = v24 + 16;
      v49 = a4;
    }
    v50 = 11;
    v51 = 8;
    v52 = ObNormalizeHandleValue(a5);
    v53 = 24;
    v21 = SepSecurityDescriptorStrictLength(a7);
    v56 = 4LL;
    v54 = v21;
    v57 = a7;
    v55 = a8;
    v58 = 24;
    v59 = SepSecurityDescriptorStrictLength(v26);
    v62 = v22;
    v65 = Flink;
    v68 = P;
    v60 = a8;
    v23 = *(unsigned __int16 *)P + 16;
    v61 = 4LL;
    v67 = v23;
    v63 = 11;
    v64 = 8;
    v66 = 2;
    v30 = 11;
    SepAdtLogAuditRecord(&Src);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( AllocatedFullProcessImageName < 0 )
  {
    SepAuditFailed(AllocatedFullProcessImageName);
  }
}
