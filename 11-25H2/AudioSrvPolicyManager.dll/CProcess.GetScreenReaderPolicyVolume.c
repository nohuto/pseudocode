/*
 * XREFs of ?GetScreenReaderPolicyVolume@CProcess@@UEAAMXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TsSessionCreate@@YAJKPEAPEAVTSSession@@@Z
 *     __std_find_trivial_4
 */

float __fastcall CProcess::GetScreenReaderPolicyVolume(CProcess *this)
{
  unsigned int v1; // ebp
  _RTL_CRITICAL_SECTION *v2; // rsi
  DWORD v3; // edi
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rax
  int v7; // eax
  struct TSSession *v9; // rbx
  const __m128i *trivial_4; // rax
  float v11; // xmm6_4
  const __m128i *v12; // rdi
  const __m128i *v13; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct TSSession *v15; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_DWORD *)this + 40);
  v2 = (_RTL_CRITICAL_SECTION *)((char *)g_ApplicationManager + 32);
  v3 = *((_DWORD *)this + 41);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)g_ApplicationManager + 32));
  v4 = 0LL;
  v15 = 0LL;
  EnterCriticalSection(&stru_180069AB8);
  v5 = *(_QWORD *)(qword_180069AF8
                 + 16
                 * (qword_180069B10 & (0x100000001B3LL
                                     * (((unsigned __int64)v3 >> 24) ^ (0x100000001B3LL
                                                                      * (BYTE2(v3) ^ (0x100000001B3LL
                                                                                    * ((0x100000001B3LL
                                                                                      * ((unsigned __int8)v3 ^ 0xCBF29CE484222325uLL)) ^ BYTE1(v3))))))))
                 + 8);
  if ( v5 != qword_180069AE8 )
  {
    while ( v3 != *(_DWORD *)(v5 + 16) )
    {
      if ( v5 == *(_QWORD *)(qword_180069AF8
                           + 16
                           * (qword_180069B10 & (0x100000001B3LL
                                               * (((unsigned __int64)v3 >> 24) ^ (0x100000001B3LL
                                                                                * (BYTE2(v3) ^ (0x100000001B3LL
                                                                                              * ((0x100000001B3LL
                                                                                                * ((unsigned __int8)v3 ^ 0xCBF29CE484222325uLL)) ^ BYTE1(v3))))))))) )
      {
        goto LABEL_6;
      }
      v5 = *(_QWORD *)(v5 + 8);
    }
    v4 = v5;
  }
LABEL_6:
  v6 = qword_180069AE8;
  if ( v4 )
  {
    v6 = v4;
  }
  if ( v6 == qword_180069AE8 )
  {
    LeaveCriticalSection(&stru_180069AB8);
    v7 = TsSessionCreate(v3, &v15);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1082LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
        (const char *)(unsigned int)v7);
      if ( v2 )
      {
        LeaveCriticalSection(v2);
      }
      return 0.0;
    }
    v9 = v15;
  }
  else
  {
    v9 = *(struct TSSession **)(v6 + 24);
    LeaveCriticalSection(&stru_180069AB8);
  }
  trivial_4 = _std_find_trivial_4(*((const __m128i **)v9 + 123), *((const __m128i **)v9 + 124), v1);
  v11 = *((float *)v9 + 252);
  v12 = trivial_4;
  v13 = (const __m128i *)*((_QWORD *)v9 + 124);
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  if ( v12 == v13 )
  {
    return v11;
  }
  else
  {
    return FLOAT_1_0;
  }
}
