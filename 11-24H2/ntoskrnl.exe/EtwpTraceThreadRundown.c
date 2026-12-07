/*
 * XREFs of EtwpTraceThreadRundown
 * Callers:
 *     EtwpThreadEnumCallback
 *     EtwpThreadRundownApc
 *     EtwpTraceThreadRundownWithStack
 * Callees:
 *     __security_check_cookie
 *     EtwpLogSystemEventUnsafe
 *     PsGetIoPriorityThread
 *     PsGetPagePriorityThread
 *     PspLockThreadSecurityShared
 *     PspUnlockThreadSecurityShared
 */

_QWORD *__fastcall EtwpTraceThreadRundown(__int64 a1, __int64 a2)
{
  unsigned int v3; // r12d
  __int64 v4; // r13
  unsigned int v5; // esi
  __int16 v6; // r15
  __int64 v7; // rax
  _WORD *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r9
  __int64 v11; // r9
  char v12; // r10
  char v13; // dl
  char v14; // cl
  __int64 v15; // rax
  __int16 v16; // cx
  __int64 v17; // rax
  struct _KTHREAD *CurrentThread; // r14
  unsigned __int16 *v19; // rax
  __int64 *v20; // rcx
  unsigned int v21; // edx
  unsigned __int64 v22; // rax
  _DWORD v24[2]; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+68h] [rbp-B0h]
  __int64 v26; // [rsp+70h] [rbp-A8h]
  __int64 v27; // [rsp+78h] [rbp-A0h]
  __int64 v28; // [rsp+80h] [rbp-98h]
  __int64 v29; // [rsp+88h] [rbp-90h]
  __int64 v30; // [rsp+90h] [rbp-88h]
  __int64 v31; // [rsp+98h] [rbp-80h]
  int v32; // [rsp+A0h] [rbp-78h]
  char v33; // [rsp+A4h] [rbp-74h]
  char PagePriorityThread; // [rsp+A5h] [rbp-73h]
  char IoPriorityThread; // [rsp+A6h] [rbp-72h]
  char v36; // [rsp+A7h] [rbp-71h]
  __int64 v37; // [rsp+A8h] [rbp-70h]
  _QWORD v38[2]; // [rsp+B0h] [rbp-68h] BYREF
  __int64 *v39; // [rsp+C0h] [rbp-58h]
  __int64 v40; // [rsp+C8h] [rbp-50h]
  __int64 *v41; // [rsp+D0h] [rbp-48h]
  __int64 v42; // [rsp+D8h] [rbp-40h]

  v3 = 2;
  v37 = 0LL;
  v4 = *(_QWORD *)(a2 + 32);
  v5 = *(_DWORD *)(a2 + 40);
  v6 = 1284 - (*(_BYTE *)(a2 + 64) != 0);
  if ( (struct _KTHREAD *)a1 != KeGetCurrentThread() )
  {
    v5 &= 0xFFFFE7FF;
  }
  v24[0] = *(_DWORD *)(a1 + 1288);
  v24[1] = *(_DWORD *)(a1 + 1296);
  v25 = *(_QWORD *)(a1 + 56);
  v26 = *(_QWORD *)(a1 + 48);
  v7 = *(unsigned __int16 *)(a1 + 584);
  v8 = *(_WORD **)(a1 + 576);
  if ( (unsigned __int16)v7 >= *v8 )
  {
    v9 = 0LL;
  }
  else
  {
    v9 = *(_QWORD *)&v8[4 * v7 + 4];
  }
  v29 = v9;
  v30 = *(_QWORD *)(a1 + 1376);
  v10 = *(_QWORD *)(a1 + 240);
  v27 = 0LL;
  v28 = 0LL;
  v31 = v10;
  v32 = 0;
  v33 = *(_BYTE *)(a1 + 563);
  PagePriorityThread = PsGetPagePriorityThread(a1);
  IoPriorityThread = PsGetIoPriorityThread(a1);
  v36 = 0;
  v13 = 1;
  if ( (*(_BYTE *)(a1 + 1448) & 8) != 0 )
  {
    v14 = v36;
    if ( *(_QWORD *)(a1 + 1240) != a1 + 1240 )
    {
      v14 = 1;
    }
    v36 = v14;
  }
  if ( v11 && v12 )
  {
    v15 = *(_QWORD *)(a1 + 544);
    if ( !*(_QWORD *)(v15 + 784) )
    {
      goto LABEL_18;
    }
    v16 = *(_WORD *)(v15 + 1772);
    if ( v16 != 332 && v16 != 452 )
    {
      v13 = 0;
    }
    if ( v13 )
    {
      v32 = *(_DWORD *)(v11 + 12128);
      v27 = *(unsigned int *)(v11 + 8196);
      v17 = *(unsigned int *)(v11 + 8200);
    }
    else
    {
LABEL_18:
      v32 = *(_DWORD *)(v11 + 5920);
      v27 = *(_QWORD *)(v11 + 8);
      v17 = *(_QWORD *)(v11 + 16);
    }
    v28 = v17;
  }
  v38[0] = v24;
  v38[1] = 72LL;
  CurrentThread = KeGetCurrentThread();
  PspLockThreadSecurityShared(a1, (__int64)CurrentThread);
  v19 = *(unsigned __int16 **)(a1 + 1696);
  if ( v19 && (v20 = (__int64 *)*((_QWORD *)v19 + 1)) != 0LL )
  {
    v21 = *v19;
    v22 = 2048LL;
    if ( (unsigned __int16)v21 < 0x800u )
    {
      v22 = v21;
    }
    v39 = v20;
    v40 = (unsigned int)v22;
    if ( !(_DWORD)v22 || *((_WORD *)v20 + (v22 >> 1) - 1) )
    {
      v41 = &EtwpNull;
      v42 = 2LL;
      v3 = 3;
    }
  }
  else
  {
    v39 = &EtwpNull;
    v40 = 2LL;
  }
  EtwpLogSystemEventUnsafe(*(_QWORD *)(v4 + 1360), (__int64)v38, (_KTHREAD *)a1, *(_DWORD *)v4, v3, v6, v5, 0);
  return PspUnlockThreadSecurityShared(a1, (__int64)CurrentThread);
}
