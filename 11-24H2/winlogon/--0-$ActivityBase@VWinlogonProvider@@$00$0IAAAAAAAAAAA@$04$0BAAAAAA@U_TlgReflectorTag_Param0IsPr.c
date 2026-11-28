/*
 * XREFs of ??0?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1400635A8
 * Callers:
 *     ??0AuthenticateUser@WinlogonProvider@@QEAA@XZ @ 0x140044E84 (--0AuthenticateUser@WinlogonProvider@@QEAA@XZ.c)
 *     ??$Start@$$V@AuthenticateUser@WinlogonProvider@@SA?AV01@XZ @ 0x14007C488 (--$Start@$$V@AuthenticateUser@WinlogonProvider@@SA-AV01@XZ.c)
 * Callees:
 *     memset_0 @ 0x140066DC0 (memset_0.c)
 */

__int64 __fastcall wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  __int64 v1; // rbx
  _QWORD *v3; // rcx
  __int64 result; // rax

  v1 = a1 + 8;
  *(_QWORD *)a1 = &wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  *(_DWORD *)(a1 + 8) = 0;
  v3 = (_QWORD *)(a1 + 88);
  *(_BYTE *)(v1 + 4) = 0;
  *(_QWORD *)(v1 + 48) = "AuthenticateUser";
  *(_BYTE *)(v1 + 64) = 0;
  *(_DWORD *)(v1 + 40) = 0;
  *(_QWORD *)(v1 + 56) = 0LL;
  *(_DWORD *)(v1 + 72) = 0;
  v3[19] = 0LL;
  v3[20] = 0LL;
  memset_0(v3, 0, 0x98uLL);
  *(_DWORD *)(v1 + 248) = 1;
  *(_QWORD *)(v1 + 256) = 0LL;
  *(_QWORD *)(a1 + 272) = v1;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_DWORD *)(a1 + 312) = 0;
  *(_QWORD *)(a1 + 320) = a1 + 48;
  result = a1;
  *(_BYTE *)(a1 + 328) = 0;
  *(_QWORD *)(a1 + 296) = a1;
  return result;
}
