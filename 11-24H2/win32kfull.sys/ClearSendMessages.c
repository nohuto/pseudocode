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

__int64 __fastcall ClearSendMessages(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdi
  _QWORD *v4; // rsi
  int v5; // ecx
  int v6; // ecx
  _QWORD *v7; // rbx
  __int64 v8; // rdx
  int v9; // ecx
  int v10; // eax
  __int64 v11; // rdx
  _QWORD *v12; // rax
  __int64 v13; // r8
  _QWORD *v14; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v16; // [rsp+60h] [rbp-38h] BYREF
  __int64 v17; // [rsp+68h] [rbp-30h]
  __int64 v18; // [rsp+70h] [rbp-28h]
  __int64 v19; // [rsp+78h] [rbp-20h]
  __int128 v20; // [rsp+80h] [rbp-18h]

  result = W32GetUserSessionState(a1);
  v3 = result + 56640;
  v4 = *(_QWORD **)(result + 56640);
  while ( v4 != (_QWORD *)v3 )
  {
    v7 = v4;
    v4 = (_QWORD *)*v4;
    v8 = v7[14];
    if ( v8 == a1 )
    {
      v5 = *((_DWORD *)v7 + 21);
      if ( (v5 & 4) != 0 )
      {
        v6 = v5 | 9;
        goto LABEL_8;
      }
      if ( (v5 & 1) != 0 )
      {
        goto LABEL_9;
      }
      if ( (v5 & 0x100) != 0 )
      {
        HIDWORD(v16) = 0;
        v9 = v5 | 1;
        *((_DWORD *)v7 + 21) = v9;
        v10 = 33;
        if ( (v9 & 0x400) != 0 )
        {
          v10 = 289;
        }
        v19 = 0LL;
        LODWORD(v16) = v10;
        v17 = v7[6];
        v18 = v7[7];
        v20 = 0LL;
        Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, v8);
        xxxInterSendMsgEx(
          (_SLIST_HEADER **)v7[14],
          *((_DWORD *)v7 + 26),
          0LL,
          0LL,
          0,
          (_SLIST_HEADER *)v7[8],
          (__int64)&v16,
          1,
          *((_DWORD *)v7 + 21) & 0x10000);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v11);
      }
      else
      {
        if ( (v5 & 0x4000) != 0 )
        {
          goto LABEL_9;
        }
        if ( !v7[4] )
        {
          v6 = v5 | 1;
LABEL_8:
          *((_DWORD *)v7 + 21) = v6;
          goto LABEL_9;
        }
        --*(_DWORD *)(v7[5] + 584LL);
        v12 = v7 + 2;
        v13 = v7[2];
        if ( *(_QWORD **)(v13 + 8) != v7 + 2 || (v14 = (_QWORD *)v7[3], (_QWORD *)*v14 != v12) )
        {
          __fastfail(3u);
        }
        *v14 = v13;
        *(_QWORD *)(v13 + 8) = v14;
        *v12 = 0LL;
        *((_DWORD *)v7 + 21) |= 0x8001u;
        v7[9] = 0LL;
        SetWakeBit(v7[4], 0x200u);
      }
LABEL_9:
      result = HMAssignmentUnlock((__int64)(v7 + 14));
    }
  }
  return result;
}
