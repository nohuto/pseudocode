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
  unsigned int v11; // ebx
  const void **v12; // r9
  unsigned int v13; // ecx
  __int16 i; // dx
  __int64 KcbAtLayerHeight; // rax
  __int16 v17; // dx
  __int64 v18; // rbx
  unsigned int v19; // eax
  int v20; // r9d
  _BOOL8 v21; // r12
  int v22; // eax
  BOOL v23; // r12d
  int v24; // ecx
  unsigned int v25; // ebx
  int v26; // eax
  char v27; // [rsp+30h] [rbp-128h]
  PVOID P; // [rsp+40h] [rbp-118h] BYREF
  _OWORD v29[2]; // [rsp+48h] [rbp-110h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+68h] [rbp-F0h] BYREF
  __int128 v31; // [rsp+88h] [rbp-D0h]
  __int16 v32; // [rsp+C0h] [rbp-98h] BYREF
  int v33; // [rsp+C2h] [rbp-96h]
  __int16 v34; // [rsp+C6h] [rbp-92h]

  memset(v29, 0, sizeof(v29));
  v33 = 0;
  v34 = 0;
  memset_0(&v32, 0, 0x4AuLL);
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  CmpInitializeKcbStack((__int64)v29);
  v27 = 0;
  CmpInitializeKeyNodeStack(&v32);
  P = 0LL;
  v31 = 0LL;
  v9 = *(_QWORD *)(a1 + 8);
  started = CmpStartKcbStackForTopLayerKcb((__int64)v29, v9);
  if ( started < 0 )
  {
    goto LABEL_11;
  }
  CmpLockKcbStackShared((__int64)v29);
  v27 = 1;
  if ( a2 == 3 )
  {
    if ( CmpIsKeyDeletedForKeyBody((struct _FILE_OBJECT *)a1, 0LL) && (*(_DWORD *)(a1 + 48) & 1) != 0 )
    {
      started = -1073740763;
    }
    else
    {
      started = CmpConstructNameWithStatus(v9, &P);
      if ( started >= 0 )
      {
        v11 = *(unsigned __int16 *)P + 4;
        *a5 = v11;
        if ( a4 >= 4 )
        {
          v12 = (const void **)P;
          *a3 = *(unsigned __int16 *)P;
          v13 = a4 - 4;
          if ( a4 - 4 >= *(unsigned __int16 *)v12 )
          {
            v13 = *(unsigned __int16 *)v12;
          }
          memmove(a3 + 1, v12[1], v13);
          if ( v11 > a4 )
          {
            started = -2147483643;
          }
          else
          {
            started = CmpIsKeyDeletedForKeyBody((struct _FILE_OBJECT *)a1, 0LL) ? 0xC000017C : 0;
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
    v21 = KCBNeedsVirtualImage_0(v9);
    if ( !KCBNeedsVirtualImage_0(v9) || (v22 = 2, (*(_DWORD *)(v9 + 184) & 0x20) != 0) )
    {
      v22 = 0;
    }
    v23 = v22 | v21;
    if ( !CmpVEEnabled || (v24 = 4, (*(_DWORD *)(v9 + 184) & 0x1000000) == 0) )
    {
      v24 = 0;
    }
    v25 = v24 | v23 | ((*(_WORD *)(v9 + 186) & 0x80 | (*(unsigned __int16 *)(v9 + 186) >> 3) & 0x40u) >> 3);
    SeReleaseSubjectContext(&SubjectContext);
    *a5 = 4;
    if ( a4 < 4 )
    {
      started = -1073741789;
      goto LABEL_11;
    }
    *a3 = v25;
    goto LABEL_46;
  }
  if ( a2 == 8 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v9 + 32) + 4112LL) & 1) != 0 )
    {
      v19 = v31 & 0xFFFFFFFE;
    }
    else
    {
      v19 = v31 | 1;
    }
    *a5 = 4;
    if ( a4 < 4 )
    {
      started = -1073741789;
      goto LABEL_11;
    }
    *a3 = v19;
    goto LABEL_46;
  }
  for ( i = *(_WORD *)(v9 + 66); i >= 0; i = v17 - 1 )
  {
    KcbAtLayerHeight = CmpGetKcbAtLayerHeight((__int64)v29, i);
    if ( *(_DWORD *)(KcbAtLayerHeight + 40) != -1 )
    {
      v18 = KcbAtLayerHeight;
      goto LABEL_23;
    }
  }
  v18 = 0LL;
LABEL_23:
  if ( a2 == 5 )
  {
    LODWORD(v31) = CmGetKeyFlags(v18, 0LL);
    DWORD1(v31) = *(int *)(v18 + 40) < 0;
    if ( CmpIsKeyStackSymlink((__int64)v29) )
    {
      DWORD1(v31) = v20 | 2;
    }
    v26 = (*(_DWORD *)(v18 + 184) >> 4) & 0xF;
    *a5 = 12;
    if ( a4 < 0xC )
    {
      started = -1073741789;
      goto LABEL_11;
    }
    *(_QWORD *)a3 = v31;
    a3[2] = v26;
LABEL_46:
    started = 0;
    goto LABEL_11;
  }
  started = CmpStartKeyNodeStackFromKcbStack((__int64)&v32, (__int64)v29, a1);
  if ( started >= 0 )
  {
    started = CmpQueryKeyDataFromKeyNodeStack(&v32, a2, (__int64)a3, a4, a5);
    if ( started >= 0 )
    {
      started = 0;
    }
  }
LABEL_11:
  CmpCleanupKeyNodeStack((__int64)&v32);
  if ( P )
  {
    ExFreePoolWithTag(P, 'bNMC');
  }
  if ( v27 )
  {
    CmpUnlockKcbStack((__int64)v29);
  }
  CmpCleanupKcbStack((__int64)v29);
  return (unsigned int)started;
}
