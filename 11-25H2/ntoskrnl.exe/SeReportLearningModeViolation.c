/*
 * XREFs of SeReportLearningModeViolation
 * Callers:
 *     PsConvertToGuiThread
 * Callees:
 *     __security_check_cookie
 *     EtwWriteEx
 *     Feature_LearningModeViolationLogWithSids__private_IsEnabledDeviceUsageNoInline
 *     ObfDereferenceObjectWithTag
 *     PsReferencePrimaryToken
 */

void __fastcall SeReportLearningModeViolation(PEPROCESS Process, int a2, int a3, unsigned __int8 a4)
{
  $17F3086EFD55E40863011DA1306B54E0 *p_SecureState; // rdi
  __int64 v6; // rbx
  __int64 v7; // rax
  ULONG v8; // eax
  const CHAR *v9; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  int *v11; // rcx
  __int64 v12; // r15
  const wchar_t *v13; // rsi
  const wchar_t **v14; // rax
  const wchar_t **v15; // r14
  int v16; // ecx
  int v17; // eax
  unsigned __int8 v18; // [rsp+40h] [rbp-C0h] BYREF
  int v19; // [rsp+44h] [rbp-BCh] BYREF
  struct _LIST_ENTRY *Flink; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v21[2]; // [rsp+50h] [rbp-B0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v22; // [rsp+60h] [rbp-A0h] BYREF
  struct _LIST_ENTRY **v23; // [rsp+70h] [rbp-90h]
  __int64 v24; // [rsp+78h] [rbp-88h]
  _QWORD *v25; // [rsp+80h] [rbp-80h]
  __int64 v26; // [rsp+88h] [rbp-78h]
  int *v27; // [rsp+90h] [rbp-70h]
  __int64 v28; // [rsp+98h] [rbp-68h]
  int *v29; // [rsp+A0h] [rbp-60h]
  __int64 v30; // [rsp+A8h] [rbp-58h]
  int *v31; // [rsp+B0h] [rbp-50h]
  __int64 v32; // [rsp+B8h] [rbp-48h]
  const wchar_t *v33; // [rsp+C0h] [rbp-40h]
  __int64 v34; // [rsp+C8h] [rbp-38h]
  const wchar_t *v35; // [rsp+D0h] [rbp-30h]
  int v36; // [rsp+D8h] [rbp-28h]
  int v37; // [rsp+DCh] [rbp-24h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+E0h] [rbp-20h] BYREF
  struct _LIST_ENTRY **p_Flink; // [rsp+F0h] [rbp-10h]
  __int64 v40; // [rsp+F8h] [rbp-8h]
  _QWORD *v41; // [rsp+100h] [rbp+0h]
  __int64 v42; // [rsp+108h] [rbp+8h]
  int *v43; // [rsp+110h] [rbp+10h]
  __int64 v44; // [rsp+118h] [rbp+18h]
  int *v45; // [rsp+120h] [rbp+20h]
  __int64 v46; // [rsp+128h] [rbp+28h]
  int *v47; // [rsp+130h] [rbp+30h]
  int v48; // [rsp+138h] [rbp+38h]
  int v49; // [rsp+13Ch] [rbp+3Ch]
  int v50; // [rsp+198h] [rbp+98h] BYREF
  int v51; // [rsp+1A0h] [rbp+A0h] BYREF

  v51 = a3;
  v50 = a2;
  if ( EtwKernelProvRegHandle )
  {
    p_SecureState = &Process[1].SecureState;
    v6 = -1LL;
    if ( Process == (PEPROCESS)-824LL )
    {
      v8 = 1;
      v9 = &File;
    }
    else
    {
      v7 = -1LL;
      do
      {
        ++v7;
      }
      while ( *((_BYTE *)&p_SecureState->SecureHandle + v7) );
      v8 = v7 + 1;
      v9 = (const CHAR *)&Process[1].SecureState;
    }
    UserData.Size = v8;
    Flink = Process[1].Header.WaitListHead.Flink;
    p_Flink = &Flink;
    v21[0] = Process[3].CycleTime;
    v41 = v21;
    v43 = &v50;
    v45 = &v51;
    v19 = a4;
    UserData.Ptr = (ULONGLONG)v9;
    UserData.Reserved = 0;
    v40 = 8LL;
    v42 = 8LL;
    v44 = 4LL;
    v46 = 4LL;
    v18 = a4;
    IsEnabledDeviceUsageNoInline = Feature_LearningModeViolationLogWithSids__private_IsEnabledDeviceUsageNoInline();
    v49 = 0;
    v11 = (int *)&v18;
    if ( IsEnabledDeviceUsageNoInline )
    {
      v11 = &v19;
    }
    v47 = v11;
    v48 = IsEnabledDeviceUsageNoInline != 0 ? 4 : 1;
    EtwWriteEx(EtwKernelProvRegHandle, &LearningModeViolationLog, 0LL, 0, 0LL, 0LL, 6u, &UserData);
    if ( (unsigned int)Feature_LearningModeViolationLogWithSids__private_IsEnabledDeviceUsageNoInline() )
    {
      v12 = 0LL;
      v13 = 0LL;
      v14 = (const wchar_t **)PsReferencePrimaryToken(Process);
      v15 = v14;
      if ( v14 )
      {
        v13 = v14[98];
        v12 = *(_QWORD *)v14[19];
      }
      if ( p_SecureState )
      {
        v22.Ptr = (ULONGLONG)p_SecureState;
        do
        {
          ++v6;
        }
        while ( *((_BYTE *)&p_SecureState->SecureHandle + v6) );
        v22.Reserved = 0;
        v22.Size = v6 + 1;
      }
      else
      {
        v22.Ptr = (ULONGLONG)&File;
        *(_QWORD *)&v22.Size = 1LL;
      }
      v28 = 4LL;
      v24 = 8LL;
      v23 = &Flink;
      v25 = v21;
      v27 = &v50;
      v29 = &v51;
      v31 = &v19;
      v26 = 8LL;
      v16 = 2;
      v30 = 4LL;
      v32 = 4LL;
      if ( v12 )
      {
        v17 = *(unsigned __int8 *)(v12 + 1);
        v33 = (const wchar_t *)v12;
        v34 = (unsigned int)(4 * v17 + 8);
      }
      else
      {
        v33 = &SourceString;
        v34 = 2LL;
      }
      if ( v13 )
      {
        v16 = 4 * *((unsigned __int8 *)v13 + 1) + 8;
      }
      else
      {
        v13 = &SourceString;
      }
      v36 = v16;
      v35 = v13;
      v37 = 0;
      EtwWriteEx(EtwKernelProvRegHandle, &LearningModeViolationLogV2, 0LL, 0, 0LL, 0LL, 8u, &v22);
      if ( v15 )
      {
        ObfDereferenceObjectWithTag(v15, 'tlfD');
      }
    }
  }
}
