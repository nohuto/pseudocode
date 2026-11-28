/*
 * XREFs of ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x18028F3A8
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x18028B368 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 * Callees:
 *     SetEvalStateEx @ 0x18009D044 (SetEvalStateEx.c)
 *     DPA_GetPtr @ 0x1800CA580 (DPA_GetPtr.c)
 *     GetEvalStateEx @ 0x1800D8270 (GetEvalStateEx.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x18028B670 (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18028FCB8 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x180293898 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionEvaluator@@PEAH@Z @ 0x18029552C (-_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionE.c)
 *     ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x180295CFC (-_GetNextTextBlock@CGrep@@AEAAJXZ.c)
 *     ?_InitializeChunkBuffer@CGrep@@AEAAJXZ @ 0x180296270 (-_InitializeChunkBuffer@CGrep@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CGrep::GrepText(
        CGrep *this,
        const struct tagSTAT_CHUNK *a2,
        struct CConditionEvaluator *a3,
        enum TRIBIT *a4)
{
  unsigned int v7; // ebx
  int v8; // edi
  __int64 i; // r14
  __int64 v10; // rax
  int v11; // ecx
  struct ICondition *v12; // rcx
  PCWSTR v13; // rax
  unsigned __int64 v14; // rcx
  int NextTextBlock; // edi
  int j; // r14d
  struct _DPA *v17; // rcx
  int v18; // eax
  struct ICondition *Ptr; // r15
  CGrep *v20; // rcx
  __int64 v21; // r8
  void *v22; // rcx
  __int64 v23; // rax
  enum tagCONDITION_OPERATION v25; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT propvarIn; // [rsp+38h] [rbp-38h] BYREF
  struct _tagpropertykey v27; // [rsp+50h] [rbp-20h] BYREF

  *(struct tagSTAT_CHUNK *)((char *)this + 72) = *a2;
  v7 = 0;
  *((_QWORD *)this + 8) = 0LL;
  v8 = 0;
  for ( i = 0LL; ; i += 8LL )
  {
    v10 = *((_QWORD *)a3 + 11);
    v11 = v10 ? *(_DWORD *)v10 : 0;
    if ( v8 >= v11 )
      break;
    v12 = *(struct ICondition **)(i + *(_QWORD *)(v10 + 8));
    memset(&v27, 0, sizeof(v27));
    v25 = COP_IMPLICIT;
    memset(&propvarIn, 0, sizeof(propvarIn));
    if ( (int)SHGetComparisonInfo(v12, &v27, &v25, &propvarIn) >= 0 && PropVariantToStringWithDefault(&propvarIn, 0LL) )
    {
      v13 = PropVariantToStringWithDefault(&propvarIn, &pszDefault);
      v14 = -1LL;
      do
        ++v14;
      while ( v13[v14] );
      if ( v14 > *((_QWORD *)this + 8) )
        *((_QWORD *)this + 8) = v14;
    }
    PropVariantClear(&propvarIn);
    ++v8;
  }
  NextTextBlock = CGrep::_InitializeChunkBuffer(this);
  while ( !*(_DWORD *)a4 && !NextTextBlock )
  {
    NextTextBlock = CGrep::_GetNextTextBlock(this);
    if ( NextTextBlock < 0 )
    {
      if ( NextTextBlock == -2147215615 )
        NextTextBlock = 1;
    }
    else
    {
      memset(&propvarIn, 0, sizeof(propvarIn));
      NextTextBlock = InitPropVariantFromString(*((const unsigned __int16 **)this + 31), &propvarIn);
      if ( NextTextBlock >= 0 )
      {
        for ( j = 0; ; ++j )
        {
          v17 = (struct _DPA *)*((_QWORD *)a3 + 11);
          v18 = v17 ? *(_DWORD *)v17 : 0;
          if ( j >= v18 || NextTextBlock < 0 || *(_DWORD *)a4 )
            break;
          Ptr = (struct ICondition *)g_pfn_DPA_GetPtr(v17, j);
          v25 = COP_IMPLICIT;
          NextTextBlock = GetEvalStateEx(Ptr, (__int64)L"ES", (LONG *)&v25);
          if ( NextTextBlock >= 0 && v25 == COP_IMPLICIT )
          {
            v25 = COP_IMPLICIT;
            NextTextBlock = CGrep::_DoesTextPropertyMatchCondition(v20, Ptr, &propvarIn, a3, (int *)&v25);
            if ( NextTextBlock >= 0 )
            {
              if ( v25 )
              {
                v25 = COP_IMPLICIT;
                NextTextBlock = GetEvalStateEx(Ptr, (__int64)L"Negate", (LONG *)&v25);
                if ( NextTextBlock >= 0 )
                {
                  NextTextBlock = SetEvalStateEx(Ptr, (__int64)L"ES", (unsigned int)(v25 != COP_NOTEQUAL) + 1);
                  if ( NextTextBlock >= 0 )
                    NextTextBlock = CConditionEvaluator::DoesItemMatchCondition((struct ICondition **)a3, a4, v21);
                }
              }
            }
          }
        }
        PropVariantClear(&propvarIn);
      }
    }
  }
  v22 = (void *)*((_QWORD *)this + 21);
  if ( v22 )
  {
    LocalFree(v22);
    *((_QWORD *)this + 21) = 0LL;
    *((_QWORD *)this + 22) = 0LL;
  }
  v23 = *((_QWORD *)this + 18);
  if ( v23 )
  {
    *((_QWORD *)this + 21) = v23;
    *((_QWORD *)this + 22) = *((_QWORD *)this + 19);
    *((_QWORD *)this + 18) = 0LL;
    *((_QWORD *)this + 19) = 0LL;
    *((_QWORD *)this + 20) = 0LL;
  }
  if ( NextTextBlock < 0 )
    return (unsigned int)NextTextBlock;
  return v7;
}
