/*
 * XREFs of ?Check2Grow@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@AEAAJKH@Z @ 0x1801058D0
 * Callers:
 *     ?Append@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAAJPEBGK@Z @ 0x1802A48E0 (-Append@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDef_ea_1802A48E0.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800554F0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800F8EF0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800FF6A8 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x180100560 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     memcpy_0 @ 0x1802C7D78 (memcpy_0.c)
 */

__int64 __fastcall CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Check2Grow(
        __int64 a1,
        unsigned int a2)
{
  unsigned int v4; // ecx
  unsigned int v5; // edi
  int v6; // ebx
  unsigned int v7; // eax
  __int64 v8; // r14
  SIZE_T v9; // rcx
  void *v10; // r14
  __int64 v11; // rcx
  void *v13; // [rsp+58h] [rbp+20h] BYREF

  v4 = a2 + *(_DWORD *)(a1 + 8);
  v13 = 0LL;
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
  if ( v6 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 12) >= v5 && *(_QWORD *)a1 )
    {
      v6 = 0;
      goto LABEL_28;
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
    if ( v6 >= 0 )
    {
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
      if ( v6 >= 0 )
      {
        if ( v5 < 0x2000000 )
        {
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
          if ( v6 >= 0 )
          {
            CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
            v9 = 2 * v8;
            v6 = 0;
            if ( !v8 )
              v9 = 0LL;
            v10 = MemoryAlloc(v9);
            SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v13);
            if ( v10 )
            {
              memcpy_0(v10, *(const void **)a1, 2LL * *(unsigned int *)(a1 + 8));
              v11 = *(unsigned int *)(a1 + 8);
              v13 = 0LL;
              *((_WORD *)v10 + v11) = 0;
              *(_DWORD *)(a1 + 12) = v5;
              SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)a1);
              *(_QWORD *)a1 = v10;
              goto LABEL_28;
            }
            v13 = 0LL;
            v6 = -2147024882;
          }
        }
        else
        {
          v6 = -2147024774;
        }
      }
    }
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
LABEL_28:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v13);
  return (unsigned int)v6;
}
