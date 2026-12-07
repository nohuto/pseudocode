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

__int64 __fastcall PUBLIC_PFTOBJ::GetEmbedFonts(PUBLIC_PFTOBJ *this, int a2)
{
  unsigned int v3; // ebx
  __int64 result; // rax
  unsigned int v5; // esi
  unsigned int CurrentThreadId; // ebp
  int v7; // edx
  int v8; // ecx
  __int64 SessionState; // rax
  int v10; // edx
  __int64 v11; // r11
  struct PFF **v12; // r9
  struct PFF *i; // rcx
  __int64 j; // rdx
  int v15; // r10d
  unsigned int v16; // eax
  struct PFF *v17; // rax
  struct PFF *v18; // r8
  __int64 v19; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  result = PFTOBJ::bIsPrivatePFT(this, a2);
  if ( (_DWORD)result )
  {
    v5 = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
    CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
    SessionState = W32GetSessionState(v8, v7);
    SEMOBJ<17>::SEMOBJ<17>(&v19, *(_QWORD *)(SessionState + 96) + 4872LL);
    v11 = 20LL;
    v12 = (struct PFF **)(*(_QWORD *)this + 40LL);
    do
    {
      if ( v12 )
      {
        for ( i = *v12; ; i = (struct PFF *)*((_QWORD *)v18 + 1) )
        {
          v17 = SkipInvalidPff(i);
          v18 = v17;
          if ( !v17 )
          {
            break;
          }
          for ( j = *((_QWORD *)v17 + 19); j; j = *(_QWORD *)(j + 16) )
          {
            v15 = *(_DWORD *)(j + 12);
            if ( (*(_DWORD *)(j + 8) & 4) != 0 )
            {
              v16 = v3 + 1;
              if ( v15 != CurrentThreadId )
              {
                v16 = v3;
              }
              v3 = v16;
            }
            else if ( v15 == v5 )
            {
              ++v3;
            }
          }
        }
      }
      ++v12;
      --v11;
    }
    while ( v11 );
    SEMOBJ<17>::vUnlock(&v19, v10);
    return v3;
  }
  return result;
}
