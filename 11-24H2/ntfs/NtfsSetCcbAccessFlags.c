/*
 * XREFs of NtfsSetCcbAccessFlags @ 0x1401C8AE0
 * Callers:
 *     NtfsCommonCreate @ 0x1401B6CB0 (NtfsCommonCreate.c)
 * Callees:
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

__int64 __fastcall NtfsSetCcbAccessFlags(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rsi
  __int64 v6; // rax
  char *v7; // rcx
  __int64 v8; // r8
  char v9; // al
  KPROCESSOR_MODE v10; // bp
  struct _SECURITY_SUBJECT_CONTEXT *p_SubjectContext; // rdx
  char v12; // r14
  BOOLEAN v13; // bp
  __int16 v14; // cx
  char *v15; // rcx
  char v16; // al
  KPROCESSOR_MODE v17; // bp
  struct _SECURITY_SUBJECT_CONTEXT *p_SubjectSecurityContext; // rdx
  char v19; // r14
  __int64 v20; // rdx
  BOOLEAN v21; // bp
  __int64 v22; // rcx
  __int64 result; // rax
  char *v24; // rcx
  char v25; // al
  int v26; // edx
  unsigned __int64 v27; // rax
  int v28; // edx
  unsigned __int64 v29; // rax
  __int64 v30; // r8
  bool v31; // zf
  bool v32; // zf
  unsigned __int64 v33; // rax
  __int64 v34; // r8
  bool v35; // zf
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+28h] [rbp-B0h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectSecurityContext; // [rsp+48h] [rbp-90h] BYREF
  _PRIVILEGE_SET RequiredPrivileges; // [rsp+68h] [rbp-70h] BYREF
  _PRIVILEGE_SET v39; // [rsp+80h] [rbp-58h] BYREF

  v5 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL) + 8LL);
  *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= *(_WORD *)(v5 + 20) & 0x1A7;
  if ( (*(_DWORD *)(v5 + 20) & 0x81) != 0 && (*(_DWORD *)(v5 + 12) & 2) != 0 )
    *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= 8u;
  if ( (*(_DWORD *)(v5 + 20) & 0x10102) != 0 && (*(_DWORD *)(v5 + 12) & 4) != 0 )
    *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= 0x10u;
  v6 = *(_QWORD *)(a2 + 56);
  if ( (v6 & 0xFFFFFFFFFFFFFFFCuLL) == 0 && v6 != 1 )
    *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= 0x800u;
  v7 = *(char **)(a2 + 184);
  v8 = 0x4080000000000003LL;
  v9 = *v7;
  if ( *v7 )
  {
    if ( v9 == 13 )
    {
      if ( !*(_BYTE *)(a2 + 64) && v7[1] == 4 )
      {
        v10 = 0;
        goto LABEL_9;
      }
    }
    else
    {
      if ( v9 == 6 )
      {
        v26 = *((_DWORD *)v7 + 4);
        v27 = (unsigned int)(v26 - 10);
        if ( (unsigned int)v27 <= 0x3E && _bittest64(&v8, v27) )
        {
          v10 = (v7[2] & 1) == 0;
          goto LABEL_9;
        }
        v31 = v26 == 71;
      }
      else
      {
        if ( v9 != 5 )
          goto LABEL_8;
        v31 = *((_DWORD *)v7 + 4) == 71;
      }
      if ( !v31 || (v7[2] & 1) == 0 )
        goto LABEL_8;
    }
    v10 = 1;
    goto LABEL_9;
  }
  if ( (v7[2] & 1) != 0 )
  {
    v10 = 1;
    goto LABEL_9;
  }
LABEL_8:
  v10 = *(_BYTE *)(a2 + 64);
LABEL_9:
  p_SubjectContext = (struct _SECURITY_SUBJECT_CONTEXT *)(v5 + 32);
  v12 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( !v10 )
    goto LABEL_15;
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
  v13 = SePrivilegeCheck(&RequiredPrivileges, p_SubjectContext, v10);
  if ( v12 )
    SeReleaseSubjectContext(&SubjectContext);
  if ( v13 )
LABEL_15:
    *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= 0x200u;
  v14 = *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL);
  if ( (v14 & 0x400) == 0 )
  {
    if ( (v14 & 0x10) != 0 )
      goto LABEL_38;
    v15 = *(char **)(a2 + 184);
    v16 = *v15;
    if ( !*v15 )
    {
      if ( (v15[2] & 1) != 0 )
      {
        v17 = 1;
        goto LABEL_21;
      }
LABEL_20:
      v17 = *(_BYTE *)(a2 + 64);
LABEL_21:
      p_SubjectSecurityContext = (struct _SECURITY_SUBJECT_CONTEXT *)(v5 + 32);
      v19 = 0;
      memset(&SubjectSecurityContext, 0, sizeof(SubjectSecurityContext));
      if ( !v17 )
        goto LABEL_38;
      if ( v5 == -32 )
      {
        SeCaptureSubjectContext(&SubjectSecurityContext);
        p_SubjectSecurityContext = &SubjectSecurityContext;
        v19 = 1;
      }
      v39.Privilege[0].Luid = (LUID)35LL;
      v39.PrivilegeCount = 1;
      v39.Control = 1;
      v39.Privilege[0].Attributes = 0;
      v21 = SePrivilegeCheck(&v39, p_SubjectSecurityContext, v17);
      if ( v19 )
        SeReleaseSubjectContext(&SubjectSecurityContext);
      if ( v21 )
        goto LABEL_38;
      if ( (dword_1400999B8 & 0x20000000) == 0 )
        goto LABEL_28;
      v24 = *(char **)(a2 + 184);
      v25 = *v24;
      if ( !*v24 )
      {
        if ( (v24[2] & 1) == 0 )
        {
LABEL_36:
          v20 = *(unsigned __int8 *)(a2 + 64);
          goto LABEL_37;
        }
        LOBYTE(v20) = 1;
LABEL_37:
        if ( (unsigned __int8)RtlIsSandboxedToken(v5 + 32, v20) )
          goto LABEL_28;
LABEL_38:
        *(_WORD *)(*(_QWORD *)(a3 + 112) + 104LL) |= 0x400u;
        goto LABEL_28;
      }
      if ( v25 == 13 )
      {
        if ( !*(_BYTE *)(a2 + 64) && v24[1] == 4 )
        {
          LOBYTE(v20) = 0;
          goto LABEL_37;
        }
      }
      else
      {
        if ( v25 == 6 )
        {
          v20 = *((unsigned int *)v24 + 4);
          v33 = (unsigned int)(v20 - 10);
          if ( (unsigned int)v33 <= 0x3E )
          {
            v34 = 0x4080000000000003LL;
            if ( _bittest64(&v34, v33) )
            {
              v20 = (unsigned __int8)v24[2];
              LOBYTE(v20) = (v20 & 1) == 0;
              goto LABEL_37;
            }
          }
          v35 = (_DWORD)v20 == 71;
        }
        else
        {
          if ( v25 != 5 )
            goto LABEL_36;
          v35 = *((_DWORD *)v24 + 4) == 71;
        }
        if ( !v35 || (v24[2] & 1) == 0 )
          goto LABEL_36;
      }
      LOBYTE(v20) = 1;
      goto LABEL_37;
    }
    if ( v16 == 13 )
    {
      if ( !*(_BYTE *)(a2 + 64) && v15[1] == 4 )
      {
        v17 = 0;
        goto LABEL_21;
      }
    }
    else
    {
      if ( v16 == 6 )
      {
        v28 = *((_DWORD *)v15 + 4);
        v29 = (unsigned int)(v28 - 10);
        if ( (unsigned int)v29 <= 0x3E )
        {
          v30 = 0x4080000000000003LL;
          if ( _bittest64(&v30, v29) )
          {
            v17 = (v15[2] & 1) == 0;
            goto LABEL_21;
          }
        }
        v32 = v28 == 71;
      }
      else
      {
        if ( v16 != 5 )
          goto LABEL_20;
        v32 = *((_DWORD *)v15 + 4) == 71;
      }
      if ( !v32 || (v15[2] & 1) == 0 )
        goto LABEL_20;
    }
    v17 = 1;
    goto LABEL_21;
  }
LABEL_28:
  if ( (*(_DWORD *)(v5 + 20) & 0xFFEFFE7F) != 0 )
  {
    v22 = *(_QWORD *)(a3 + 112);
    if ( (*(_DWORD *)(v22 + 8) & 0x40) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v22 + 8), 0x40u);
  }
  result = *(_QWORD *)(a3 + 112);
  if ( (*(_DWORD *)(result + 8) & 0x800) == 0 )
    _InterlockedOr((volatile signed __int32 *)(result + 8), 0x800u);
  return result;
}
