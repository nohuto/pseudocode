/*
 * XREFs of ?_ComputeResults@CProgressTimer@@AEAAHPEAUPROGRESS_RESULTS@1@@Z
 * Callers:
 *     ?GetMillisecondsRemaining@CProgressTimer@@UEAAJPEA_K@Z
 * Callees:
 *     ?_AddMeanData@CProgressTimer@@AEAAX_K@Z
 *     ?_MillisecondsFromTick@@YA_K_K@Z
 *     McTemplateU0xxx_EtwEventWriteTransfer
 */

__int64 __fastcall CProgressTimer::_ComputeResults(__int64 this, __int64 a2)
{
  __int64 *v2; // rdi
  __int64 v3; // rbx
  int v4; // r14d
  int v5; // esi
  __int64 v6; // rbp
  char *v7; // rax
  __int64 v8; // rcx
  unsigned int v9; // esi
  __int64 v10; // r9
  unsigned __int64 v11; // r8
  bool v12; // zf
  __int64 v14; // [rsp+20h] [rbp-18h]

  *(_QWORD *)a2 = 0LL;
  v2 = (__int64 *)a2;
  *(_QWORD *)(a2 + 8) = 0LL;
  v3 = this;
  *(_QWORD *)(a2 + 16) = 0LL;
  v4 = *(_DWORD *)(this + 8056);
  v5 = *(_DWORD *)(this + 8060);
  if ( v4 )
  {
    this = *(int *)(this + 8060);
    do
    {
      --v5;
      v6 = this - 1;
      if ( v5 < 0 )
      {
        v5 = 499;
        v6 = 499LL;
      }
      *v2 += *(_QWORD *)(v3 + 16 * this + 56);
      v7 = (char *)(this + 4);
      v8 = *v2;
      v2[1] += *(_QWORD *)(v3 + 16LL * (_QWORD)v7);
      if ( _MillisecondsFromTick(v8) > 0x9C40 )
      {
        break;
      }
      this = v6;
      --v4;
    }
    while ( v4 );
  }
  v9 = 1;
  if ( v2[1] )
  {
    CProgressTimer::_AddMeanData((CProgressTimer *)v3, *v2 / (unsigned __int64)v2[1]);
    *(_DWORD *)(v3 + 8056) = 0;
    v10 = *(_QWORD *)(v3 + 8880);
    *(_DWORD *)(v3 + 8060) = 499;
    v12 = (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0;
    v2[2] = v10;
    if ( !v12 )
    {
      this = v10 * (*(_QWORD *)(v3 + 8928) - *(_QWORD *)(v3 + 8920));
      a2 = *v2 % (unsigned __int64)v2[1];
      v14 = this;
      v11 = *v2 / (unsigned __int64)v2[1];
      goto LABEL_16;
    }
  }
  else if ( *(_DWORD *)(v3 + 8864) )
  {
    v12 = (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0;
    v10 = *(_QWORD *)(v3 + 8880);
    v2[2] = v10;
    if ( !v12 )
    {
      v14 = v10 * (*(_QWORD *)(v3 + 8928) - *(_QWORD *)(v3 + 8920));
      goto LABEL_11;
    }
  }
  else
  {
    v9 = 0;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v14 = 0LL;
      v10 = 0LL;
LABEL_11:
      v11 = 0LL;
LABEL_16:
      McTemplateU0xxx_EtwEventWriteTransfer(this, a2, v11, v10, v14);
    }
  }
  return v9;
}
