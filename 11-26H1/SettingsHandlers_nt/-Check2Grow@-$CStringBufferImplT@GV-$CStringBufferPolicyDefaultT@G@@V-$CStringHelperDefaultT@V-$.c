/*
 * XREFs of ?Check2Grow@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@AEAAJKH@Z @ 0x1800AB434
 * Callers:
 *     ?Append@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAAJPEBGK@Z @ 0x18024E4F4 (-Append@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDef_ea_18024E4F4.c)
 * Callees:
 *     memcpy_0 @ 0x18001166E (memcpy_0.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800A4470 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800A5C7C (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

__int64 __fastcall CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Check2Grow(
        __int64 a1,
        unsigned int a2)
{
  unsigned int v4; // ecx
  unsigned int v5; // esi
  int v6; // ebx
  unsigned int v7; // eax
  __int64 v8; // r14
  SIZE_T v9; // rcx
  void *v10; // r14
  const void *v11; // rdx
  __int64 v12; // rax
  void *v14; // [rsp+68h] [rbp+20h] BYREF

  v4 = a2 + *(_DWORD *)(a1 + 8);
  v14 = 0LL;
  v5 = 0;
  if ( v4 < a2 )
  {
    v6 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
  }
  else
  {
    v5 = v4;
    v6 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v6 < 0 )
    goto LABEL_5;
  if ( *(_DWORD *)(a1 + 12) >= v5 && *(_QWORD *)a1 )
  {
    v6 = 0;
    goto LABEL_30;
  }
  v7 = *(_DWORD *)(a1 + 8);
  if ( v7 + a2 < v7 )
  {
    v6 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
  }
  else
  {
    v5 = v7 + a2;
    v6 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v6 < 0 )
    goto LABEL_5;
  if ( v5 + 1024 < v5 )
  {
    v6 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
  }
  else
  {
    v5 += 1024;
    v6 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v6 < 0 )
    goto LABEL_5;
  if ( v5 >= 0x2000000 )
  {
    v6 = -2147024774;
LABEL_5:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
    goto LABEL_30;
  }
  v8 = v5;
  if ( (unsigned __int64)v5 + 1 < v5 )
  {
    v6 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
  }
  else
  {
    v8 = v5 + 1LL;
    v6 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v6 < 0 )
    goto LABEL_5;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  v9 = 2 * v8;
  v6 = 0;
  if ( !v8 )
    v9 = 0LL;
  v10 = MemoryAlloc(v9);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v14);
  if ( !v10 )
  {
    v14 = 0LL;
    v6 = -2147024882;
    goto LABEL_5;
  }
  v11 = *(const void **)a1;
  if ( !*(_QWORD *)a1 )
    v11 = 0LL;
  memcpy_0(v10, v11, 2LL * *(unsigned int *)(a1 + 8));
  v12 = *(unsigned int *)(a1 + 8);
  v14 = 0LL;
  *((_WORD *)v10 + v12) = 0;
  *(_DWORD *)(a1 + 12) = v5;
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)a1);
  *(_QWORD *)a1 = v10;
LABEL_30:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v14);
  return (unsigned int)v6;
}
