/*
 * XREFs of ?CreateValidTouchInputInfo@@YAPEAUHTOUCHINPUT__@@PEAUtagTHREADINFO@@IIQEAUtagTOUCHINPUT@@@Z
 * Callers:
 *     ForwardTouchMessage
 * Callees:
 *     ?AllocTouchInputInfo@@YAPEAUHTOUCHINPUT__@@PEAUtagTHREADINFO@@IPEBUtagTOUCHINPUT@@IPEAK@Z
 *     ?CopyTouchInputListSorted@@YAHREBUtagTOUCHINPUTLIST@@PEAU1@HPEAIPEAH@Z
 *     SetLastNtError
 */

HTOUCHINPUT __fastcall CreateValidTouchInputInfo(
        struct tagTHREADINFO *a1,
        __int64 a2,
        unsigned int a3,
        struct tagTOUCHINPUT *const a4)
{
  HTOUCHINPUT v4; // rdi
  unsigned __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // eax
  struct tagTOUCHINPUT *v11; // rbx
  NTSTATUS v13; // ecx
  unsigned int v14; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v15; // [rsp+34h] [rbp-2Ch]
  struct tagTOUCHINPUT *v16; // [rsp+38h] [rbp-28h]
  __int64 v17; // [rsp+40h] [rbp-20h]
  _DWORD v18[2]; // [rsp+48h] [rbp-18h] BYREF
  struct tagTOUCHINPUT *v19; // [rsp+50h] [rbp-10h]
  __int64 v20; // [rsp+58h] [rbp-8h]
  unsigned int v21; // [rsp+88h] [rbp+28h] BYREF

  v4 = 0LL;
  v20 = 0LL;
  v21 = 0;
  v17 = 0LL;
  v8 = 48LL * a3;
  if ( v8 > 0xFFFFFFFF )
  {
    v13 = STATUS_INTEGER_OVERFLOW;
LABEL_9:
    SetLastNtError(v13);
    return 0LL;
  }
  v15 = 0;
  v14 = a3;
  v16 = (struct tagTOUCHINPUT *)Win32AllocPoolZInit((unsigned int)v8, 1952871253LL);
  if ( !v16 )
  {
    v13 = STATUS_NO_MEMORY;
    goto LABEL_9;
  }
  v18[0] = a3;
  v18[1] = a3;
  v19 = a4;
  v10 = CopyTouchInputListSorted(
          (const struct tagTOUCHINPUTLIST *volatile)v18,
          (struct tagTOUCHINPUTLIST *)&v14,
          v9,
          &v21);
  v11 = v16;
  if ( v10 )
  {
    v4 = AllocTouchInputInfo(a1, v15, v16, v21);
  }
  if ( v11 )
  {
    Win32FreePool(v11);
  }
  return v4;
}
