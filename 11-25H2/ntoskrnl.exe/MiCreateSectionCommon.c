/*
 * XREFs of MiCreateSectionCommon
 * Callers:
 *     MmCreateSectionForHotpatch
 *     NtCreateSection
 *     NtCreateSectionEx
 *     PfpFileBuildReadSupport
 *     PfSnGetSectionObject
 * Callees:
 *     CcZeroEndOfLastPage
 *     ExRaiseDatatypeMisalignment
 *     KeDelayExecutionThread
 *     MiCaptureSectionCreateExtendedParameters
 *     MiCreateSection
 *     MiDereferenceControlAreaFile
 *     MiReferenceControlAreaFile
 *     MiSectionControlArea
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     PsGetSessionIdEx
 *     PsReferencePrimaryTokenWithTag
 */

__int64 __fastcall MiCreateSectionCommon(
        __int64 *a1,
        int a2,
        __int64 a3,
        __int64 *a4,
        int a5,
        int a6,
        ULONG_PTR a7,
        _BYTE *Address,
        ULONGLONG ullMultiplicand,
        char a10,
        char a11)
{
  void *v12; // rdi
  __int64 v14; // r8
  char v15; // r9
  __int64 result; // rax
  char v17; // r12
  struct _KTHREAD *CurrentThread; // rax
  __int64 Process; // r13
  unsigned __int8 v20; // r14
  char v21; // al
  int SessionId; // r13d
  int v23; // esi
  __int64 v24; // rcx
  unsigned int v25; // eax
  unsigned __int64 v26; // rax
  __int64 v27; // rdi
  struct _FILE_OBJECT *v28; // rbx
  __int64 v29; // [rsp+70h] [rbp-68h]
  PVOID Object; // [rsp+78h] [rbp-60h] BYREF
  __int64 v31; // [rsp+80h] [rbp-58h] BYREF
  __int128 v32; // [rsp+88h] [rbp-50h] BYREF
  int v33; // [rsp+98h] [rbp-40h]
  char v34; // [rsp+9Ch] [rbp-3Ch]
  char v38; // [rsp+108h] [rbp+30h]

  v12 = 0LL;
  Object = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0;
  v34 = 0;
  v29 = 0LL;
  if ( (a6 & 0x3000000) == 0x3000000 )
  {
    return 3221225716LL;
  }
  if ( (a6 & 0x2100000) == 0 || (v14 = 1LL, (a6 & 0x1100000) == 0x1100000) )
  {
    v14 = 0LL;
  }
  if ( (a6 & 0x2080FFFF) != 0 || (a6 & 0xF100000) == 0 )
  {
    return 3221225716LL;
  }
  if ( (a6 & 0x3100000) != 0 )
  {
    v25 = (2 * (a6 & 0x100000 | 0xE6238000)) & 0xFFBFFFFF;
    if ( (a6 & 0x2100000) == 0 )
    {
      v25 = 2 * (a6 & 0x100000 | 0xE6238000);
    }
    if ( (v25 & a6) != 0 )
    {
      return 3221225716LL;
    }
  }
  if ( (a6 & 0xC000000) == 0xC000000 )
  {
    return 3221225716LL;
  }
  if ( a6 < 0 )
  {
    if ( (a6 & 0x80000) != 0 || (a6 & 0x20000) != 0 )
    {
      return 3221225716LL;
    }
  }
  else if ( (a6 & 0xA0000) == 0xA0000 )
  {
    return 3221225716LL;
  }
  if ( (a6 & 0x30000) == 0x10000 )
  {
    return 3221225716LL;
  }
  if ( (a5 & 0x701) != 0 )
  {
    return 3221225541LL;
  }
  if ( a11 )
  {
    if ( !(_DWORD)v14 )
    {
      v24 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)a1 < 0x7FFFFFFF0000LL )
      {
        v24 = (__int64)a1;
      }
      *(_QWORD *)v24 = *(_QWORD *)v24;
      if ( a4 )
      {
        if ( ((unsigned __int8)a4 & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v29 = *a4;
      }
      goto LABEL_15;
    }
    return 3221225716LL;
  }
  if ( a4 )
  {
    v29 = *a4;
  }
LABEL_15:
  v15 = 0;
  if ( (a10 & 1) == 0 )
  {
    v15 = a11;
  }
  result = MiCaptureSectionCreateExtendedParameters(Address, (unsigned int)ullMultiplicand, v14, v15, (__int64)&v32);
  if ( (int)result >= 0 )
  {
    v17 = 0;
    CurrentThread = KeGetCurrentThread();
    Process = (__int64)CurrentThread->ApcState.Process;
    if ( a11 == 1 || (a10 & 2) != 0 )
    {
      v20 = *(_BYTE *)(Process + 1529);
      v12 = (void *)PsReferencePrimaryTokenWithTag((__int64)CurrentThread->ApcState.Process, 0x746C6644u);
    }
    else if ( (v33 & 8) != 0 )
    {
      v20 = BYTE12(v32);
      v17 = 16;
    }
    else
    {
      v20 = 0;
    }
    v21 = v17 | 0x40;
    if ( (a10 & 4) == 0 )
    {
      v21 = v17;
    }
    v38 = v21;
    SessionId = PsGetSessionIdEx(Process);
    while ( 1 )
    {
      v23 = MiCreateSection(&Object, a3, v29, a5, a6, v38, (__int64)v12, v20, a7, 0LL, a11, SessionId, (__int64)&v32);
      if ( v23 != -1073741740 )
      {
        break;
      }
      KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&MiHalfSecond);
    }
    if ( v12 )
    {
      ObfDereferenceObject(v12);
    }
    if ( v23 >= 0 )
    {
      v26 = MiSectionControlArea((__int64)Object);
      v27 = v26;
      if ( v26 && *(_QWORD *)(v26 + 64) )
      {
        v28 = (struct _FILE_OBJECT *)MiReferenceControlAreaFile(v26);
        CcZeroEndOfLastPage(v28);
        MiDereferenceControlAreaFile(v27, (unsigned __int64)v28);
      }
      result = ObInsertObjectEx(Object, 0LL, a2, 0, 0, 0LL, (__int64)&v31);
      if ( (int)result >= 0 )
      {
        *a1 = v31;
      }
    }
    else
    {
      return (unsigned int)v23;
    }
  }
  return result;
}
