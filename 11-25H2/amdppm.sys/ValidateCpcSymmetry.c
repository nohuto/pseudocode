/*
 * XREFs of ValidateCpcSymmetry
 * Callers:
 *     ValidatePerfDomainSymmetry
 * Callees:
 *     GetCpcRegisterDefinitionTable
 *     ValidateCpcResourcePrioritiesSymmetry
 *     ValidateRegisterSymmetry
 *     WPP_RECORDER_SF_SSdd
 *     WPP_RECORDER_SF_SSs
 */

__int64 __fastcall ValidateCpcSymmetry(const wchar_t *a1, __int64 a2, const wchar_t *a3, __int64 a4)
{
  int v4; // eax
  __int64 v8; // rdx
  const char **v11; // rbx
  __int64 v12; // rbp
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // [rsp+20h] [rbp-58h]
  unsigned int v16; // [rsp+88h] [rbp+10h] BYREF
  const char **v17; // [rsp+98h] [rbp+20h] BYREF

  v4 = *(_DWORD *)(a2 + 4);
  v17 = 0LL;
  v16 = 0;
  v8 = *(unsigned int *)(a4 + 4);
  if ( v4 == (_DWORD)v8 )
  {
    GetCpcRegisterDefinitionTable(a2, &v17, &v16);
    if ( v16 )
    {
      v11 = v17;
      v12 = v16;
      do
      {
        if ( !ValidateRegisterSymmetry((_BYTE *)(*(unsigned int *)v11 + a2), (const void *)(*(unsigned int *)v11 + a4))
          && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_SSs(WPP_GLOBAL_Control->AutoLogContext, v13, v14, 0x4Eu, v15, a1, a3, v11[1]);
        }
        v11 += 3;
        --v12;
      }
      while ( v12 );
    }
    return ValidateCpcResourcePrioritiesSymmetry(a1, *(unsigned int **)(a2 + 536), a3, *(_DWORD **)(a4 + 536));
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_SSdd(WPP_GLOBAL_Control->AutoLogContext, v8, (__int64)a3, 0x4Du, v15, a1, a3);
    }
    return 3221225473LL;
  }
}
