/*
 * XREFs of ?CreateCchBufferN@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJGKPEAPEAG@Z @ 0x18009BA5C
 * Callers:
 *     ?MultiCatV@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGKPEAD@Z @ 0x1800A44A4 (-MultiCatV@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGKPEAD@Z.c)
 *     ?STRAPI_CreateCchBufferN@@YAJG_KPEAPEAG@Z @ 0x1800A5F40 (-STRAPI_CreateCchBufferN@@YAJG_KPEAPEAG@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800A4470 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800A5C7C (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

__int64 __fastcall CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateCchBufferN(
        __int64 a1,
        int a2,
        _QWORD *a3)
{
  unsigned int v5; // edi
  int v6; // ebx
  _DWORD *v7; // rdi
  __int64 v8; // rax
  _DWORD *v10; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0LL;
  v5 = 0;
  v6 = 0;
  if ( !a2 )
  {
    *a3 = 0LL;
    goto LABEL_19;
  }
  if ( (unsigned int)(2 * a2) >> 1 == a2 )
  {
    v5 = 2 * a2;
  }
  else
  {
    v6 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v6);
  if ( v6 >= 0 )
  {
    if ( v5 + 4 < v5 )
    {
      v6 = -2147024362;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    }
    else
    {
      v5 += 4;
      v6 = 0;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v6);
    if ( v6 >= 0 )
    {
      v7 = MemoryAlloc(v5);
      SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v10);
      if ( v7 )
      {
        v10 = v7;
        if ( a2 )
        {
          *v7 = a2 - 1;
          v6 = 0;
        }
        else
        {
          v6 = -2147024362;
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
        }
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v6);
        if ( v6 >= 0 )
        {
          v8 = (unsigned int)*v7;
          v10 = 0LL;
          v6 = 0;
          *((_WORD *)v7 + v8 + 2) = 0;
          *a3 = v7 + 1;
          goto LABEL_19;
        }
      }
      else
      {
        v10 = 0LL;
        v6 = -2147024882;
      }
    }
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
LABEL_19:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v6);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v10);
  return (unsigned int)v6;
}
