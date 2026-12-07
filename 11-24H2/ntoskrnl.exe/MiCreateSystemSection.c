/*
 * XREFs of MiCreateSystemSection
 * Callers:
 *     MiCreateSectionForDriver
 *     MiOpenHotPatchFile
 * Callees:
 *     CcZeroEndOfLastPage
 *     KeDelayExecutionThread
 *     MiCreateSection
 *     MiReferenceControlAreaFileWithTag
 *     MiSectionControlArea
 *     ObFastDereferenceObjectDeferDelete
 *     ObfDereferenceObjectWithTag
 *     PsReferencePrimaryToken
 *     SeCompareSigningLevels
 */

__int64 __fastcall MiCreateSystemSection(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        unsigned int a6,
        char a7,
        ULONG_PTR a8,
        int a9,
        int a10,
        int a11,
        int a12,
        char a13)
{
  __int64 v13; // rax
  unsigned __int8 v15; // bl
  void *v16; // rdi
  int v17; // ebp
  ULONG_PTR v18; // r15
  char v19; // r12
  unsigned int v20; // r13d
  int v21; // esi
  __int64 v22; // rcx
  unsigned __int64 v23; // rax
  signed __int64 *v25; // rdi
  struct _FILE_OBJECT *v26; // rbx
  _KPROCESS *Process; // rcx
  PACCESS_TOKEN v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  char v31; // si
  bool v32; // zf
  __int64 v34; // [rsp+C8h] [rbp+20h] BYREF

  v34 = 0LL;
  v13 = a3;
  if ( a12 )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    v15 = BYTE1(Process[3].ActiveGroupsMask.Masks[1]);
    v28 = PsReferencePrimaryToken(Process);
    v31 = a13;
    v16 = v28;
    if ( a13 )
    {
      LOBYTE(v29) = a13;
      LOBYTE(v30) = v15;
      v32 = (unsigned int)SeCompareSigningLevels(v30, v29) == 0;
      v13 = a3;
      if ( v32 )
      {
        v15 = v31 & 0xF | v15 & 0x30;
      }
    }
    else
    {
      v13 = a3;
    }
  }
  else
  {
    v15 = 0;
    v16 = 0LL;
  }
  v17 = a11;
  v18 = a8;
  v19 = a7;
  v20 = a6;
  while ( 1 )
  {
    v21 = MiCreateSection(&v34, v13, 0LL, a5, v20, v19, (__int64)v16, v15, v18, 0LL, 0, v17, 0LL);
    if ( v21 >= 0 )
    {
      if ( v16 )
      {
        ObfDereferenceObjectWithTag(v16, 'tlfD');
      }
      v22 = v34;
      *a1 = v34;
      v23 = MiSectionControlArea(v22);
      if ( v23 )
      {
        v25 = (signed __int64 *)(v23 + 64);
        if ( *(_QWORD *)(v23 + 64) )
        {
          v26 = (struct _FILE_OBJECT *)MiReferenceControlAreaFileWithTag(v23, 0x63536D4Du, 0);
          CcZeroEndOfLastPage(v26);
          ObFastDereferenceObjectDeferDelete(v25, (ULONG_PTR)v26, 1666411853LL);
        }
      }
      return (unsigned int)v21;
    }
    if ( v21 != -1073741740 )
    {
      break;
    }
    KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&MiHalfSecond);
    v13 = a3;
  }
  if ( v16 )
  {
    ObfDereferenceObjectWithTag(v16, 'tlfD');
  }
  return (unsigned int)v21;
}
