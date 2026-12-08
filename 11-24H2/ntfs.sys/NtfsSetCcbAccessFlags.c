/*
 * XREFs of NtfsSetCcbAccessFlags
 * Callers:
 *     NtfsCommonCreate
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall NtfsSetCcbAccessFlags(__int64 a1, PIRP a2, __int64 a3)
{
  __int64 v5; // rsi
  ULONG_PTR Information; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  __int64 v8; // r8
  UCHAR MajorFunction; // al
  KPROCESSOR_MODE RequestorMode; // bp
  _SECURITY_SUBJECT_CONTEXT *p_SubjectContext; // rdx
  char v12; // r14
  BOOLEAN v13; // bp
  __int16 v14; // cx
  _IO_STACK_LOCATION *v15; // rcx
  UCHAR v16; // al
  KPROCESSOR_MODE v17; // bp
  _SECURITY_SUBJECT_CONTEXT *p_SubjectSecurityContext; // rdx
  char v19; // r14
  BOOLEAN v20; // bp
  __int64 v21; // rcx
  __int64 result; // rax
  _IO_STACK_LOCATION *v23; // rcx
  UCHAR v24; // al
  KPROCESSOR_MODE v25; // dl
  ULONG Options; // edx
  unsigned __int64 v27; // rax
  ULONG v28; // edx
  unsigned __int64 v29; // rax
  __int64 v30; // r8
  bool v31; // zf
  bool v32; // zf
  ULONG v33; // edx
  unsigned __int64 v34; // rax
  __int64 v35; // r8
  bool v36; // zf
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+28h] [rbp-B0h] BYREF
  _SECURITY_SUBJECT_CONTEXT SubjectSecurityContext; // [rsp+48h] [rbp-90h] BYREF
  _PRIVILEGE_SET RequiredPrivileges; // [rsp+68h] [rbp-70h] BYREF
  _PRIVILEGE_SET v40; // [rsp+80h] [rbp-58h] BYREF

  v5 = *(_QWORD *)(a2->Tail.Overlay.CurrentStackLocation->Parameters.WMI.ProviderId + 8);
  *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= *(_WORD *)(v5 + 20) & 0x1A7;
  if ( (*(_DWORD *)(v5 + 20) & 0x81) != 0 && (*(_DWORD *)(v5 + 12) & 2) != 0 )
  {
    *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= 8u;
  }
  if ( (*(_DWORD *)(v5 + 20) & 0x10102) != 0 && (*(_DWORD *)(v5 + 12) & 4) != 0 )
  {
    *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= 0x10u;
  }
  Information = a2->IoStatus.Information;
  if ( (Information & 0xFFFFFFFFFFFFFFFCuLL) == 0 && Information != 1 )
  {
    *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= 0x800u;
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v8 = 0x4080000000000003LL;
  MajorFunction = CurrentStackLocation->MajorFunction;
  if ( CurrentStackLocation->MajorFunction )
  {
    if ( MajorFunction == 13 )
    {
      if ( !a2->RequestorMode && CurrentStackLocation->MinorFunction == 4 )
      {
        RequestorMode = 0;
        goto LABEL_9;
      }
    }
    else
    {
      if ( MajorFunction == 6 )
      {
        Options = CurrentStackLocation->Parameters.Create.Options;
        v27 = Options - 10;
        if ( (unsigned int)v27 <= 0x3E && _bittest64(&v8, v27) )
        {
          RequestorMode = (CurrentStackLocation->Flags & 1) == 0;
          goto LABEL_9;
        }
        v31 = Options == 71;
      }
      else
      {
        if ( MajorFunction != 5 )
        {
          goto LABEL_8;
        }
        v31 = CurrentStackLocation->Parameters.Create.Options == 71;
      }
      if ( !v31 || (CurrentStackLocation->Flags & 1) == 0 )
      {
        goto LABEL_8;
      }
    }
    RequestorMode = 1;
    goto LABEL_9;
  }
  if ( (CurrentStackLocation->Flags & 1) != 0 )
  {
    RequestorMode = 1;
    goto LABEL_9;
  }
LABEL_8:
  RequestorMode = a2->RequestorMode;
LABEL_9:
  p_SubjectContext = (_SECURITY_SUBJECT_CONTEXT *)(v5 + 32);
  v12 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( !RequestorMode )
  {
    goto LABEL_15;
  }
  if ( v5 == -32 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    p_SubjectContext = &SubjectContext;
    v12 = 1;
  }
  RequiredPrivileges.Privilege[0].Luid = (LUID)28LL;
  RequiredPrivileges.PrivilegeCount = 1;
  RequiredPrivileges.Control = 1;
  RequiredPrivileges.Privilege[0].Attributes = 0;
  v13 = SePrivilegeCheck(&RequiredPrivileges, p_SubjectContext, RequestorMode);
  if ( v12 )
  {
    SeReleaseSubjectContext(&SubjectContext);
  }
  if ( v13 )
  {
LABEL_15:
    *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= 0x200u;
  }
  v14 = *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL);
  if ( (v14 & 0x400) == 0 )
  {
    if ( (v14 & 0x10) != 0 )
    {
      goto LABEL_38;
    }
    v15 = a2->Tail.Overlay.CurrentStackLocation;
    v16 = v15->MajorFunction;
    if ( !v15->MajorFunction )
    {
      if ( (v15->Flags & 1) != 0 )
      {
        v17 = 1;
        goto LABEL_21;
      }
LABEL_20:
      v17 = a2->RequestorMode;
LABEL_21:
      p_SubjectSecurityContext = (_SECURITY_SUBJECT_CONTEXT *)(v5 + 32);
      v19 = 0;
      memset(&SubjectSecurityContext, 0, sizeof(SubjectSecurityContext));
      if ( !v17 )
      {
        goto LABEL_38;
      }
      if ( v5 == -32 )
      {
        SeCaptureSubjectContext(&SubjectSecurityContext);
        p_SubjectSecurityContext = &SubjectSecurityContext;
        v19 = 1;
      }
      v40.Privilege[0].Luid = (LUID)35LL;
      v40.PrivilegeCount = 1;
      v40.Control = 1;
      v40.Privilege[0].Attributes = 0;
      v20 = SePrivilegeCheck(&v40, p_SubjectSecurityContext, v17);
      if ( v19 )
      {
        SeReleaseSubjectContext(&SubjectSecurityContext);
      }
      if ( v20 )
      {
        goto LABEL_38;
      }
      if ( (dword_1400999B8 & 0x20000000) == 0 )
      {
        goto LABEL_28;
      }
      v23 = a2->Tail.Overlay.CurrentStackLocation;
      v24 = v23->MajorFunction;
      if ( !v23->MajorFunction )
      {
        if ( (v23->Flags & 1) == 0 )
        {
LABEL_36:
          v25 = a2->RequestorMode;
          goto LABEL_37;
        }
        v25 = 1;
LABEL_37:
        if ( RtlIsSandboxedToken((PSECURITY_SUBJECT_CONTEXT)(v5 + 32), v25) )
        {
          goto LABEL_28;
        }
LABEL_38:
        *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= 0x400u;
        goto LABEL_28;
      }
      if ( v24 == 13 )
      {
        if ( !a2->RequestorMode && v23->MinorFunction == 4 )
        {
          v25 = 0;
          goto LABEL_37;
        }
      }
      else
      {
        if ( v24 == 6 )
        {
          v33 = v23->Parameters.Create.Options;
          v34 = v33 - 10;
          if ( (unsigned int)v34 <= 0x3E )
          {
            v35 = 0x4080000000000003LL;
            if ( _bittest64(&v35, v34) )
            {
              v25 = (v23->Flags & 1) == 0;
              goto LABEL_37;
            }
          }
          v36 = v33 == 71;
        }
        else
        {
          if ( v24 != 5 )
          {
            goto LABEL_36;
          }
          v36 = v23->Parameters.Create.Options == 71;
        }
        if ( !v36 || (v23->Flags & 1) == 0 )
        {
          goto LABEL_36;
        }
      }
      v25 = 1;
      goto LABEL_37;
    }
    if ( v16 == 13 )
    {
      if ( !a2->RequestorMode && v15->MinorFunction == 4 )
      {
        v17 = 0;
        goto LABEL_21;
      }
    }
    else
    {
      if ( v16 == 6 )
      {
        v28 = v15->Parameters.Create.Options;
        v29 = v28 - 10;
        if ( (unsigned int)v29 <= 0x3E )
        {
          v30 = 0x4080000000000003LL;
          if ( _bittest64(&v30, v29) )
          {
            v17 = (v15->Flags & 1) == 0;
            goto LABEL_21;
          }
        }
        v32 = v28 == 71;
      }
      else
      {
        if ( v16 != 5 )
        {
          goto LABEL_20;
        }
        v32 = v15->Parameters.Create.Options == 71;
      }
      if ( !v32 || (v15->Flags & 1) == 0 )
      {
        goto LABEL_20;
      }
    }
    v17 = 1;
    goto LABEL_21;
  }
LABEL_28:
  if ( (*(_DWORD *)(v5 + 20) & 0xFFEFFE7F) != 0 )
  {
    v21 = *(_QWORD *)(a3 + 112);
    if ( (*(_DWORD *)(v21 + 8) & 0x40) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v21 + 8), 0x40u);
    }
  }
  result = *(_QWORD *)(a3 + 112);
  if ( (*(_DWORD *)(result + 8) & 0x800) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(result + 8), 0x800u);
  }
  return result;
}
