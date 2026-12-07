/*
 * XREFs of ?GetEmbedFonts@PUBLIC_PFTOBJ@@QEAAKXZ
 * Callers:
 *     NtGdiGetEmbedFonts
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?bIsPrivatePFT@PFTOBJ@@QEBAHXZ
 *     ?SkipInvalidPff@@YAPEAVPFF@@PEAV1@@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 */

__int64 __fastcall PUBLIC_PFTOBJ::GetEmbedFonts(PUBLIC_PFTOBJ *this, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 result; // rax
  unsigned int v5; // esi
  unsigned int CurrentThreadId; // ebp
  __int64 v7; // rcx
  __int64 SessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // r11
  struct PFF **v11; // r9
  struct PFF *i; // rcx
  __int64 j; // rdx
  int v14; // r10d
  unsigned int v15; // eax
  struct PFF *v16; // rax
  struct PFF *v17; // r8
  __int64 v18; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  result = PFTOBJ::bIsPrivatePFT(this, a2);
  if ( (_DWORD)result )
  {
    v5 = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
    CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
    SessionState = W32GetSessionState(v7);
    SEMOBJ<17>::SEMOBJ<17>(&v18, *(_QWORD *)(SessionState + 96) + 4872LL);
    v10 = 20LL;
    v11 = (struct PFF **)(*(_QWORD *)this + 40LL);
    do
    {
      if ( v11 )
      {
        for ( i = *v11; ; i = (struct PFF *)*((_QWORD *)v17 + 1) )
        {
          v16 = SkipInvalidPff(i);
          v17 = v16;
          if ( !v16 )
          {
            break;
          }
          for ( j = *((_QWORD *)v16 + 19); j; j = *(_QWORD *)(j + 16) )
          {
            v14 = *(_DWORD *)(j + 12);
            if ( (*(_DWORD *)(j + 8) & 4) != 0 )
            {
              v15 = v3 + 1;
              if ( v14 != CurrentThreadId )
              {
                v15 = v3;
              }
              v3 = v15;
            }
            else if ( v14 == v5 )
            {
              ++v3;
            }
          }
        }
      }
      ++v11;
      --v10;
    }
    while ( v10 );
    SEMOBJ<17>::vUnlock(&v18, v9);
    return v3;
  }
  return result;
}
