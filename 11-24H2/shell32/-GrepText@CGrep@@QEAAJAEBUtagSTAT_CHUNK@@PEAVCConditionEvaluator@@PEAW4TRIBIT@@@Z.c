/*
 * XREFs of ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x18058CAA8
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x18058BF28 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 * Callees:
 *     SetEvalStateEx @ 0x180017B08 (SetEvalStateEx.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x180018F90 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18004772C (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     GetEvalStateEx @ 0x180150868 (GetEvalStateEx.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?IsPropVariantString@@YAHAEBUtagPROPVARIANT@@@Z @ 0x180374B88 (-IsPropVariantString@@YAHAEBUtagPROPVARIANT@@@Z.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x18058C21C (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionEvaluator@@PEAH@Z @ 0x18058D6B8 (-_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionE.c)
 *     ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x18058D8DC (-_GetNextTextBlock@CGrep@@AEAAJXZ.c)
 *     ?_InitializeChunkBuffer@CGrep@@AEAAJXZ @ 0x18058DAB0 (-_InitializeChunkBuffer@CGrep@@AEAAJXZ.c)
 */

__int64 __fastcall CGrep::GrepText(
        CGrep *this,
        const struct tagSTAT_CHUNK *a2,
        struct CConditionEvaluator *a3,
        LONG *a4)
{
  unsigned int v4; // ebx
  int v8; // edi
  __int64 v9; // r14
  int *v10; // rax
  int v11; // ecx
  struct ICondition *v12; // rcx
  PCWSTR v13; // rax
  unsigned __int64 v14; // rcx
  int NextTextBlock; // edi
  const unsigned __int16 *v16; // rcx
  int i; // r14d
  struct _DPA *v18; // rcx
  int v19; // eax
  struct ICondition *Ptr; // rax
  struct ICondition *v21; // r15
  CGrep *v22; // rcx
  __int64 v23; // r8
  void *v24; // rcx
  __int64 v25; // rax
  enum tagCONDITION_OPERATION v27; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT propvarIn; // [rsp+38h] [rbp-38h] BYREF
  struct _tagpropertykey v29; // [rsp+50h] [rbp-20h] BYREF

  v4 = 0;
  *(struct tagSTAT_CHUNK *)((char *)this + 72) = *a2;
  v8 = 0;
  v9 = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  while ( 1 )
  {
    v10 = (int *)*((_QWORD *)a3 + 11);
    if ( v10 )
    {
      v11 = *v10;
    }
    else
    {
      v11 = 0;
      v10 = 0LL;
    }
    if ( v8 >= v11 )
      break;
    v12 = *(struct ICondition **)(v9 + *((_QWORD *)v10 + 1));
    memset(&v29, 0, sizeof(v29));
    v27 = COP_IMPLICIT;
    memset(&propvarIn, 0, sizeof(propvarIn));
    if ( (int)SHGetComparisonInfo(v12, &v29, &v27, &propvarIn) >= 0 && IsPropVariantString(&propvarIn) )
    {
      v13 = PropVariantToStringWithDefault(&propvarIn, &pszStart);
      v14 = -1LL;
      do
        ++v14;
      while ( v13[v14] );
      if ( v14 > *((_QWORD *)this + 8) )
        *((_QWORD *)this + 8) = v14;
    }
    PropVariantClear(&propvarIn);
    ++v8;
    v9 += 8LL;
  }
  NextTextBlock = CGrep::_InitializeChunkBuffer(this);
  while ( !*a4 && !NextTextBlock )
  {
    NextTextBlock = CGrep::_GetNextTextBlock(this);
    if ( NextTextBlock < 0 )
    {
      if ( NextTextBlock == -2147215615 )
        NextTextBlock = 1;
    }
    else
    {
      v16 = (const unsigned __int16 *)*((_QWORD *)this + 31);
      memset(&propvarIn, 0, sizeof(propvarIn));
      NextTextBlock = InitPropVariantFromString(v16, &propvarIn);
      if ( NextTextBlock >= 0 )
      {
        for ( i = 0; ; ++i )
        {
          v18 = (struct _DPA *)*((_QWORD *)a3 + 11);
          v19 = v18 ? *(_DWORD *)v18 : 0;
          if ( i >= v19 || NextTextBlock < 0 || *a4 )
            break;
          Ptr = (struct ICondition *)DPA_GetPtr(v18, i);
          v27 = COP_IMPLICIT;
          v21 = Ptr;
          NextTextBlock = GetEvalStateEx(Ptr, (__int64)L"ES", (LONG *)&v27);
          if ( NextTextBlock >= 0 && v27 == COP_IMPLICIT )
          {
            v27 = COP_IMPLICIT;
            NextTextBlock = CGrep::_DoesTextPropertyMatchCondition(v22, v21, &propvarIn, a3, (int *)&v27);
            if ( NextTextBlock >= 0 )
            {
              if ( v27 )
              {
                v27 = COP_IMPLICIT;
                NextTextBlock = GetEvalStateEx(v21, (__int64)L"Negate", (LONG *)&v27);
                if ( NextTextBlock >= 0 )
                {
                  NextTextBlock = SetEvalStateEx(v21, (__int64)L"ES", (unsigned int)(v27 != COP_NOTEQUAL) + 1);
                  if ( NextTextBlock >= 0 )
                    NextTextBlock = CConditionEvaluator::DoesItemMatchCondition((struct ICondition **)a3, a4, v23);
                }
              }
            }
          }
        }
        PropVariantClear(&propvarIn);
      }
    }
  }
  v24 = (void *)*((_QWORD *)this + 21);
  if ( v24 )
  {
    LocalFree(v24);
    *((_QWORD *)this + 21) = 0LL;
    *((_QWORD *)this + 22) = 0LL;
  }
  v25 = *((_QWORD *)this + 18);
  if ( v25 )
  {
    *((_QWORD *)this + 22) = *((_QWORD *)this + 19);
    *((_QWORD *)this + 21) = v25;
    *((_QWORD *)this + 18) = 0LL;
    *((_QWORD *)this + 19) = 0LL;
    *((_QWORD *)this + 20) = 0LL;
  }
  if ( NextTextBlock < 0 )
    return (unsigned int)NextTextBlock;
  return v4;
}
