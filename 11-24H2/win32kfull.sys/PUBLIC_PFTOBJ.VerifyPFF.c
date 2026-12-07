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
  int v5; // edx
  int v6; // ecx
  __int64 SessionState; // rax
  __int64 v8; // rdx
  unsigned int v9; // ebx
  struct PFF **v10; // r8
  struct PFF *i; // rcx
  struct PFF *v12; // rax
  __int64 v13; // [rsp+40h] [rbp+18h] BYREF

  result = PFTOBJ::bIsPrivatePFT(this, (int)a2);
  if ( (_DWORD)result )
  {
    SessionState = W32GetSessionState(v6, v5);
    SEMOBJ<17>::SEMOBJ<17>(&v13, *(_QWORD *)(SessionState + 96) + 4872LL);
    v8 = 0LL;
    v9 = 1;
    while ( (unsigned int)v8 < 0x14 )
    {
      v10 = (struct PFF **)(*(_QWORD *)this + 40LL + 8 * v8);
      if ( v10 )
      {
        for ( i = *v10; ; i = (struct PFF *)*((_QWORD *)v12 + 1) )
        {
          v12 = SkipInvalidPff(i);
          if ( !v12 )
          {
            break;
          }
          if ( a2 == v12 )
          {
            goto LABEL_11;
          }
        }
      }
      v8 = (unsigned int)(v8 + 1);
    }
    v9 = 0;
LABEL_11:
    SEMOBJ<17>::vUnlock(&v13, v8);
    return v9;
  }
  return result;
}
