/*
 * XREFs of ?TsSessionIdIsAScreenReaderProcess@@YA_NKKPEAM@Z
 * Callers:
 *     ?CanBeRemoved@CProcess@@QEAAHXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TsSessionCreate@@YAJKPEAPEAVTSSession@@@Z
 *     __std_find_trivial_4
 */

// Hidden C++ exception states: #wind=1
bool __fastcall TsSessionIdIsAScreenReaderProcess(DWORD a1, unsigned int a2, float *a3)
{
  _RTL_CRITICAL_SECTION *v6; // rsi
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rax
  int v10; // eax
  struct TSSession *v12; // rbx
  const __m128i *trivial_4; // rax
  bool v14; // bl
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct TSSession *v17; // [rsp+68h] [rbp+20h] BYREF

  v6 = (_RTL_CRITICAL_SECTION *)((char *)g_ApplicationManager + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)g_ApplicationManager + 32));
  v7 = 0LL;
  v17 = 0LL;
  EnterCriticalSection(&stru_180069AB8);
  v8 = *(_QWORD *)(qword_180069AF8
                 + 16
                 * (qword_180069B10 & (0x100000001B3LL
                                     * (HIBYTE(a1) ^ (0x100000001B3LL
                                                    * (BYTE2(a1) ^ (0x100000001B3LL
                                                                  * (BYTE1(a1) ^ (0x100000001B3LL
                                                                                * ((unsigned __int8)a1 ^ 0xCBF29CE484222325uLL)))))))))
                 + 8);
  if ( v8 != qword_180069AE8 )
  {
    while ( a1 != *(_DWORD *)(v8 + 16) )
    {
      if ( v8 == *(_QWORD *)(qword_180069AF8
                           + 16
                           * (qword_180069B10 & (0x100000001B3LL
                                               * (HIBYTE(a1) ^ (0x100000001B3LL
                                                              * (BYTE2(a1) ^ (0x100000001B3LL
                                                                            * (BYTE1(a1) ^ (0x100000001B3LL
                                                                                          * ((unsigned __int8)a1 ^ 0xCBF29CE484222325uLL)))))))))) )
      {
        goto LABEL_6;
      }
      v8 = *(_QWORD *)(v8 + 8);
    }
    v7 = v8;
  }
LABEL_6:
  v9 = qword_180069AE8;
  if ( v7 )
  {
    v9 = v7;
  }
  if ( v9 == qword_180069AE8 )
  {
    LeaveCriticalSection(&stru_180069AB8);
    v10 = TsSessionCreate(a1, &v17);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1082LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
        (const char *)(unsigned int)v10);
      if ( v6 )
      {
        LeaveCriticalSection(v6);
      }
      return 0;
    }
    v12 = v17;
  }
  else
  {
    v12 = *(struct TSSession **)(v9 + 24);
    LeaveCriticalSection(&stru_180069AB8);
  }
  trivial_4 = _std_find_trivial_4(*((const __m128i **)v12 + 123), *((const __m128i **)v12 + 124), a2);
  if ( a3 )
  {
    *a3 = *((float *)v12 + 252);
  }
  v14 = trivial_4 != *((const __m128i **)v12 + 124);
  if ( v6 )
  {
    LeaveCriticalSection(v6);
  }
  return v14;
}
