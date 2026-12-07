/*
 * XREFs of ?ChangeGhostFont@PUBLIC_PFTOBJ@@QEAAHPEAXH@Z
 * Callers:
 *     ?GreChangeGhostFont@@YAHPEAXH@Z
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?bIsPrivatePFT@PFTOBJ@@QEBAHXZ
 *     ?GetPFFFromId@@YAPEAVPFF@@PEAVPFT@@IPEAPEAPEAV1@@Z
 *     ?SkipInvalidPff@@YAPEAVPFF@@PEAV1@@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 */

__int64 __fastcall PUBLIC_PFTOBJ::ChangeGhostFont(PUBLIC_PFTOBJ *this, void *a2, int a3)
{
  unsigned int v4; // esi
  unsigned int v6; // edi
  __int64 result; // rax
  unsigned int v8; // r15d
  unsigned int CurrentThreadId; // r12d
  int v10; // edx
  int v11; // ecx
  __int64 v12; // rbx
  int v13; // edx
  unsigned int v14; // r9d
  __int64 v15; // r10
  struct PFF **v16; // rcx
  struct PFF *i; // rcx
  __int64 j; // rcx
  int v19; // edx
  int v20; // eax
  bool v21; // zf
  int v22; // eax
  struct PFF *v23; // rax
  struct PFF *v24; // r11
  struct PFF *v25; // r8
  __int64 v26; // [rsp+68h] [rbp+20h] BYREF

  v4 = (unsigned int)a2;
  v6 = 0;
  result = PFTOBJ::bIsPrivatePFT(this, (int)a2);
  if ( (_DWORD)result )
  {
    v8 = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
    CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
    v12 = *(_QWORD *)(W32GetSessionState(v11, v10) + 96);
    SEMOBJ<17>::SEMOBJ<17>(&v26, v12 + 4872);
    GetPFFFromId(*(struct PFT **)(v12 + 20408), v4, 0LL);
    v14 = 0;
    v15 = 40LL;
    do
    {
      if ( v6 )
      {
        break;
      }
      v16 = (struct PFF **)(v15 + *(_QWORD *)this);
      if ( v16 )
      {
        for ( i = *v16; ; i = (struct PFF *)*((_QWORD *)v25 + 1) )
        {
          v23 = SkipInvalidPff(i);
          v25 = v23;
          if ( !v23 )
          {
            break;
          }
          if ( v24 == v23 )
          {
            for ( j = *((_QWORD *)v23 + 19); j; j = *(_QWORD *)(j + 16) )
            {
              v19 = *(_DWORD *)(j + 8);
              v20 = *(_DWORD *)(j + 12);
              if ( (v19 & 4) != 0 )
              {
                v21 = v20 == CurrentThreadId;
              }
              else
              {
                v21 = v20 == v8;
              }
              if ( v21 )
              {
                v22 = *(_DWORD *)(j + 4);
                if ( a3 )
                {
                  v6 = 1;
                  v13 = v19 | 0x40;
                  *(_DWORD *)(j + 4) = v22 + 1;
                  *(_DWORD *)(j + 8) = v13;
                  goto LABEL_21;
                }
                if ( v22 )
                {
                  *(_DWORD *)(j + 4) = v22 - 1;
                  *(_DWORD *)(j + 8) = v19 & 0xFFFFFFBF;
                }
                break;
              }
            }
          }
        }
      }
LABEL_21:
      ++v14;
      v15 += 8LL;
    }
    while ( v14 < 0x14 );
    SEMOBJ<17>::vUnlock(&v26, v13);
    return v6;
  }
  return result;
}
