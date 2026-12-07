/*
 * XREFs of CmQueryLayeredKey
 * Callers:
 *     CmQueryKey
 * Callees:
 *     __security_check_cookie
 *     CmGetKeyFlags
 *     CmpCleanupKcbStack
 *     CmpCleanupKeyNodeStack
 *     CmpConstructNameWithStatus
 *     CmpGetKcbAtLayerHeight
 *     CmpInitializeKcbStack
 *     CmpInitializeKeyNodeStack
 *     CmpIsKeyDeletedForKeyBody
 *     CmpIsKeyStackSymlink
 *     CmpLockKcbStackShared
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpQueryKeyDataFromKeyNodeStack
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpStartKeyNodeStackFromKcbStack
 *     CmpUnlockKcbStack
 *     ExFreePoolWithTag
 *     KCBNeedsVirtualImage_0
 *     memmove
 *     memset_0
 *     SeCaptureSubjectContextEx
 *     SeReleaseSubjectContext
 */

__int64 __fastcall CmQueryLayeredKey(__int64 a1, int a2, unsigned int *a3, unsigned int a4, unsigned int *a5)
{
  __int64 v9; // rsi
  signed int started; // ebx
  __int64 v11; // r8
  unsigned int v12; // ebx
  const void **v13; // r9
  unsigned int v14; // ecx
  __int16 i; // dx
  __int64 KcbAtLayerHeight; // rax
  __int16 v18; // dx
  __int64 v19; // rbx
  unsigned int v20; // eax
  int v21; // r9d
  BOOL v22; // r12d
  int v23; // eax
  int v24; // r12d
  int v25; // ecx
  unsigned int v26; // ebx
  int v27; // eax
  char v28; // [rsp+30h] [rbp-128h]
  PVOID P; // [rsp+40h] [rbp-118h] BYREF
  _OWORD v30[2]; // [rsp+48h] [rbp-110h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+68h] [rbp-F0h] BYREF
  __int128 v32; // [rsp+88h] [rbp-D0h]
  __int16 v33; // [rsp+C0h] [rbp-98h] BYREF
  int v34; // [rsp+C2h] [rbp-96h]
  __int16 v35; // [rsp+C6h] [rbp-92h]

  memset(v30, 0, sizeof(v30));
  v34 = 0;
  v35 = 0;
  memset_0(&v33, 0, 0x4AuLL);
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  CmpInitializeKcbStack((__int64)v30);
  v28 = 0;
  CmpInitializeKeyNodeStack(&v33);
  P = 0LL;
  v32 = 0LL;
  v9 = *(_QWORD *)(a1 + 8);
  started = CmpStartKcbStackForTopLayerKcb((__int64)v30, v9);
  if ( started < 0 )
  {
    goto LABEL_11;
  }
  CmpLockKcbStackShared((__int64)v30);
  v28 = 1;
  if ( a2 == 3 )
  {
    if ( CmpIsKeyDeletedForKeyBody(a1, 0LL) && (*(_DWORD *)(a1 + 48) & 1) != 0 )
    {
      started = -1073740763;
    }
    else
    {
      started = CmpConstructNameWithStatus(v9, &P, v11);
      if ( started >= 0 )
      {
        v12 = *(unsigned __int16 *)P + 4;
        *a5 = v12;
        if ( a4 >= 4 )
        {
          v13 = (const void **)P;
          *a3 = *(unsigned __int16 *)P;
          v14 = a4 - 4;
          if ( a4 - 4 >= *(unsigned __int16 *)v13 )
          {
            v14 = *(unsigned __int16 *)v13;
          }
          memmove(a3 + 1, v13[1], v14);
          if ( v12 > a4 )
          {
            started = -2147483643;
          }
          else
          {
            started = CmpIsKeyDeletedForKeyBody(a1, 0LL) ? 0xC000017C : 0;
          }
        }
        else
        {
          started = -1073741789;
        }
      }
    }
    goto LABEL_11;
  }
  started = CmpPerformKeyBodyDeletionCheck(a1, 0LL);
  if ( started < 0 )
  {
    goto LABEL_11;
  }
  if ( a2 == 6 )
  {
    SeCaptureSubjectContextEx(KeGetCurrentThread(), KeGetCurrentThread()->Process, &SubjectContext);
    v22 = KCBNeedsVirtualImage_0(v9, (__int64)&SubjectContext);
    if ( !KCBNeedsVirtualImage_0(v9, (__int64)&SubjectContext) || (v23 = 2, (*(_DWORD *)(v9 + 184) & 0x20) != 0) )
    {
      v23 = 0;
    }
    v24 = v23 | v22;
    if ( !CmpVEEnabled || (v25 = 4, (*(_DWORD *)(v9 + 184) & 0x1000000) == 0) )
    {
      v25 = 0;
    }
    v26 = v25 | v24 | ((*(_WORD *)(v9 + 186) & 0x80 | (*(unsigned __int16 *)(v9 + 186) >> 3) & 0x40u) >> 3);
    SeReleaseSubjectContext(&SubjectContext);
    *a5 = 4;
    if ( a4 < 4 )
    {
      started = -1073741789;
      goto LABEL_11;
    }
    *a3 = v26;
    goto LABEL_46;
  }
  if ( a2 == 8 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v9 + 32) + 4112LL) & 1) != 0 )
    {
      v20 = v32 & 0xFFFFFFFE;
    }
    else
    {
      v20 = v32 | 1;
    }
    *a5 = 4;
    if ( a4 < 4 )
    {
      started = -1073741789;
      goto LABEL_11;
    }
    *a3 = v20;
    goto LABEL_46;
  }
  for ( i = *(_WORD *)(v9 + 66); i >= 0; i = v18 - 1 )
  {
    KcbAtLayerHeight = CmpGetKcbAtLayerHeight((__int64)v30, i);
    if ( *(_DWORD *)(KcbAtLayerHeight + 40) != -1 )
    {
      v19 = KcbAtLayerHeight;
      goto LABEL_23;
    }
  }
  v19 = 0LL;
LABEL_23:
  if ( a2 == 5 )
  {
    LODWORD(v32) = CmGetKeyFlags(v19, 0LL);
    DWORD1(v32) = *(int *)(v19 + 40) < 0;
    if ( CmpIsKeyStackSymlink((__int64)v30) )
    {
      DWORD1(v32) = v21 | 2;
    }
    v27 = (*(_DWORD *)(v19 + 184) >> 4) & 0xF;
    *a5 = 12;
    if ( a4 < 0xC )
    {
      started = -1073741789;
      goto LABEL_11;
    }
    *(_QWORD *)a3 = v32;
    a3[2] = v27;
LABEL_46:
    started = 0;
    goto LABEL_11;
  }
  started = CmpStartKeyNodeStackFromKcbStack((__int64)&v33, (__int64)v30, a1);
  if ( started >= 0 )
  {
    started = CmpQueryKeyDataFromKeyNodeStack(&v33, a2, (__int64)a3, a4, a5);
    if ( started >= 0 )
    {
      started = 0;
    }
  }
LABEL_11:
  CmpCleanupKeyNodeStack((__int64)&v33);
  if ( P )
  {
    ExFreePoolWithTag(P, 'bNMC');
  }
  if ( v28 )
  {
    CmpUnlockKcbStack((__int64)v30);
  }
  CmpCleanupKcbStack((__int64)v30);
  return (unsigned int)started;
}
