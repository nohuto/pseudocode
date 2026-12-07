/*
 * XREFs of ?VerifyPFF@PUBLIC_PFTOBJ@@QEAAHPEAVPFF@@@Z
 * Callers:
 *     NtGdiAddEmbFontToDC
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?bIsPrivatePFT@PFTOBJ@@QEBAHXZ
 *     ?SkipInvalidPff@@YAPEAVPFF@@PEAV1@@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 */

__int64 __fastcall PUBLIC_PFTOBJ::VerifyPFF(PUBLIC_PFTOBJ *this, struct PFF *a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 SessionState; // rax
  __int64 v7; // rdx
  unsigned int v8; // ebx
  struct PFF **v9; // r8
  struct PFF *i; // rcx
  struct PFF *v11; // rax
  __int64 v12; // [rsp+40h] [rbp+18h] BYREF

  result = PFTOBJ::bIsPrivatePFT(this, (__int64)a2);
  if ( (_DWORD)result )
  {
    SessionState = W32GetSessionState(v5);
    SEMOBJ<17>::SEMOBJ<17>(&v12, *(_QWORD *)(SessionState + 96) + 4872LL);
    v7 = 0LL;
    v8 = 1;
    while ( (unsigned int)v7 < 0x14 )
    {
      v9 = (struct PFF **)(*(_QWORD *)this + 40LL + 8 * v7);
      if ( v9 )
      {
        for ( i = *v9; ; i = (struct PFF *)*((_QWORD *)v11 + 1) )
        {
          v11 = SkipInvalidPff(i);
          if ( !v11 )
          {
            break;
          }
          if ( a2 == v11 )
          {
            goto LABEL_11;
          }
        }
      }
      v7 = (unsigned int)(v7 + 1);
    }
    v8 = 0;
LABEL_11:
    SEMOBJ<17>::vUnlock(&v12, v7);
    return v8;
  }
  return result;
}
