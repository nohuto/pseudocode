/*
 * XREFs of ClearSendMessages
 * Callers:
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     SetWakeBit
 *     xxxInterSendMsgEx
 */

__int64 __fastcall ClearSendMessages(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rdi
  _QWORD *v5; // rsi
  int v6; // ecx
  int v7; // ecx
  _QWORD *v8; // rbx
  __int64 v9; // rdx
  int v10; // ecx
  int v11; // eax
  __int64 v12; // rdx
  _QWORD *v13; // rax
  __int64 v14; // r8
  _QWORD *v15; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v17; // [rsp+60h] [rbp-38h] BYREF
  __int64 v18; // [rsp+68h] [rbp-30h]
  __int64 v19; // [rsp+70h] [rbp-28h]
  __int64 v20; // [rsp+78h] [rbp-20h]
  __int128 v21; // [rsp+80h] [rbp-18h]

  result = W32GetUserSessionState(a1, a2);
  v4 = result + 56640;
  v5 = *(_QWORD **)(result + 56640);
  while ( v5 != (_QWORD *)v4 )
  {
    v8 = v5;
    v5 = (_QWORD *)*v5;
    v9 = v8[14];
    if ( v9 == a1 )
    {
      v6 = *((_DWORD *)v8 + 21);
      if ( (v6 & 4) != 0 )
      {
        v7 = v6 | 9;
        goto LABEL_8;
      }
      if ( (v6 & 1) != 0 )
      {
        goto LABEL_9;
      }
      if ( (v6 & 0x100) != 0 )
      {
        HIDWORD(v17) = 0;
        v10 = v6 | 1;
        *((_DWORD *)v8 + 21) = v10;
        v11 = 33;
        if ( (v10 & 0x400) != 0 )
        {
          v11 = 289;
        }
        v20 = 0LL;
        LODWORD(v17) = v11;
        v18 = v8[6];
        v19 = v8[7];
        v21 = 0LL;
        Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, v9);
        xxxInterSendMsgEx(
          (_SLIST_HEADER **)v8[14],
          *((_DWORD *)v8 + 26),
          0LL,
          0LL,
          0,
          (_SLIST_HEADER *)v8[8],
          (__int64)&v17,
          1,
          *((_DWORD *)v8 + 21) & 0x10000);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v12);
      }
      else
      {
        if ( (v6 & 0x4000) != 0 )
        {
          goto LABEL_9;
        }
        if ( !v8[4] )
        {
          v7 = v6 | 1;
LABEL_8:
          *((_DWORD *)v8 + 21) = v7;
          goto LABEL_9;
        }
        --*(_DWORD *)(v8[5] + 584LL);
        v13 = v8 + 2;
        v14 = v8[2];
        if ( *(_QWORD **)(v14 + 8) != v8 + 2 || (v15 = (_QWORD *)v8[3], (_QWORD *)*v15 != v13) )
        {
          __fastfail(3u);
        }
        *v15 = v14;
        *(_QWORD *)(v14 + 8) = v15;
        *v13 = 0LL;
        *((_DWORD *)v8 + 21) |= 0x8001u;
        v8[9] = 0LL;
        SetWakeBit(v8[4], 512LL);
      }
LABEL_9:
      result = HMAssignmentUnlock((__int64)(v8 + 14));
    }
  }
  return result;
}
