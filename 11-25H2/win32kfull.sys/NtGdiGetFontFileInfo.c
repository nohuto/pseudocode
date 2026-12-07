/*
 * XREFs of NtGdiGetFontFileInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0CFixPred@Prediction@@QEAA@XZ
 *     ??1PFFREFOBJ@@QEAA@XZ
 *     ?GetPFFFromId@@YAPEAVPFF@@PEAVPFT@@IPEAPEAPEAV1@@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 */

__int64 __fastcall NtGdiGetFontFileInfo(unsigned int a1, unsigned int a2, __int64 a3, unsigned __int64 a4, __int64 a5)
{
  __int64 v7; // r14
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rdx
  struct PFT *v13; // rcx
  struct PFF *PFFFromId; // rdi
  unsigned int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // r15
  const wchar_t *v19; // rsi
  __int64 v20; // rax
  __int64 v21; // r14
  unsigned __int64 v22; // rax
  __int64 v24; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int64 v25; // [rsp+40h] [rbp-38h] BYREF
  void *v26[2]; // [rsp+48h] [rbp-30h] BYREF
  int v27; // [rsp+58h] [rbp-20h]

  v7 = a2;
  Prediction::CFixPred::CFixPred((Prediction::CFixPred *)v26);
  v11 = *(_QWORD *)(W32GetSessionState(v10, v9) + 96);
  SEMOBJ<17>::SEMOBJ<17>(&v24, v11 + 4872);
  PFFFromId = GetPFFFromId(*(struct PFT **)(v11 + 20416), a1, 0LL);
  v15 = 0;
  if ( !PFFFromId )
  {
    v13 = *(struct PFT **)(v11 + 20408);
    if ( v13 )
    {
      PFFFromId = GetPFFFromId(v13, a1, 0LL);
    }
  }
  if ( !PFFFromId )
  {
    SEMOBJ<17>::vUnlock(&v24, v12);
    goto LABEL_18;
  }
  v26[0] = PFFFromId;
  W32GetSessionState(v13, v12);
  ++*((_DWORD *)PFFFromId + 17);
  v27 = 0;
  SEMOBJ<17>::vUnlock(&v24, v16);
  if ( (unsigned int)v7 >= *((_DWORD *)PFFFromId + 9) )
  {
LABEL_18:
    PFFREFOBJ::~PFFREFOBJ(v26, v17);
    return 87LL;
  }
  _mm_lfence();
  v18 = *(_QWORD *)(*((_QWORD *)PFFFromId + 26) + 8 * v7);
  v19 = &pszFormat;
  if ( *(_QWORD *)(v18 + 80) )
  {
    v19 = *(const wchar_t **)(v18 + 80);
  }
  v20 = -1LL;
  do
  {
    ++v20;
  }
  while ( v19[v20] );
  v21 = 2 * v20 + 2;
  v22 = 2 * v20 + 18;
  v25 = v22;
  if ( a5 )
  {
    GreProbeAndWriteToUntrustedVa(a5, 8LL, (__int64)&v25, 8LL, 8LL);
    v22 = v25;
  }
  if ( a3 && a4 >= v22 )
  {
    v24 = *(unsigned int *)(v18 + 24);
    GreProbeAndWriteToUntrustedVa(a3, 4LL, v18, 4LL, 1LL);
    GreProbeAndWriteToUntrustedVa(a3 + 4, 4LL, v18 + 4, 4LL, 1LL);
    GreProbeAndWriteToUntrustedVa(a3 + 8, 8LL, (__int64)&v24, 8LL, 1LL);
    GreProbeAndWriteToUntrustedVa(a3 + 16, a4 - 16, (__int64)v19, v21, 1LL);
  }
  else
  {
    v15 = 122;
  }
  PFFREFOBJ::~PFFREFOBJ(v26, v17);
  return v15;
}
