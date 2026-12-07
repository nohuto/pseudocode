/*
 * XREFs of xxxCallHandleMenuMessages
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     xxxMenuWindowProc
 *     xxxMNDragOver
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     MNCheckButtonDownState
 *     xxxEndMenuLoop
 *     xxxHandleMenuMessages
 *     xxxMNEndMenuState
 */

__int64 __fastcall xxxCallHandleMenuMessages(__int64 a1, __int64 *a2, int a3, __int64 a4, __int64 a5)
{
  int v5; // r10d
  __int64 v10; // rax
  __int64 v11; // rdx
  unsigned int v12; // edi
  __int64 v13; // rdx
  int v14; // edx
  __int64 *v16[2]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v17; // [rsp+30h] [rbp-30h] BYREF
  int v18; // [rsp+38h] [rbp-28h]
  int v19; // [rsp+3Ch] [rbp-24h]
  __int64 v20; // [rsp+40h] [rbp-20h]
  __int64 v21; // [rsp+48h] [rbp-18h]
  __int128 v22; // [rsp+50h] [rbp-10h]

  v5 = *(_DWORD *)(a1 + 8);
  v19 = 0;
  v22 = 0LL;
  if ( (v5 & 0x4008) == 0x4008 )
  {
    MNCheckButtonDownState(a1);
    v5 = *(_DWORD *)(a1 + 8);
  }
  if ( a2 )
  {
    v17 = *a2;
  }
  else
  {
    v17 = 0LL;
  }
  v18 = a3;
  v20 = a4;
  if ( (unsigned int)(a3 - 512) > 0xE )
  {
    v10 = a5;
  }
  else
  {
    v10 = ((unsigned __int16)(*(_WORD *)(a2[5] + 108) + WORD1(a5)) << 16) | (unsigned __int16)(*(_WORD *)(a2[5] + 104)
                                                                                             + a5);
  }
  v11 = *(_QWORD *)a1;
  v21 = v10;
  *(_DWORD *)(a1 + 8) = v5 | 0x200;
  SmartObjStackRefBase<tagPOPUPMENU>::Init(v16, v11);
  v12 = xxxHandleMenuMessages((__int64)&v17, a1, v16);
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v16, v13);
  v14 = *(_DWORD *)(a1 + 8);
  *(_DWORD *)(a1 + 8) = v14 & 0xFFFFFDFF;
  if ( v12 && (v14 & 0x100) != 0 && ((v14 & 4) == 0 || (**(_DWORD **)a1 & 0x8000) != 0) )
  {
    xxxEndMenuLoop(a1, *(_QWORD *)a1);
    xxxMNEndMenuState(a1);
  }
  return v12;
}
