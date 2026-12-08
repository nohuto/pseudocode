/*
 * XREFs of IopPerfCompleteRequest
 * Callers:
 *     IofCompleteRequest
 *     IovCompleteRequest
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     IopfCompleteRequest
 *     IopFreeIrpExtension
 *     IopIrpHasExtensionType
 *     IopProcessIoTracking
 */

__int64 __fastcall IopPerfCompleteRequest(__int64 BugCheckParameter1, unsigned __int8 a2)
{
  bool v2; // zf
  char v5; // cl
  char v6; // dl
  __int64 v7; // rsi
  unsigned __int8 *v8; // rbx
  __int64 v9; // rcx
  __int64 result; // rax
  signed __int32 v11; // r14d
  bool v12; // sf
  char v13; // al
  __int64 v14; // rax
  __int128 v15; // [rsp+30h] [rbp-39h] BYREF
  __int128 v16; // [rsp+40h] [rbp-29h]
  __int64 v17; // [rsp+50h] [rbp-19h] BYREF
  signed __int32 v18; // [rsp+58h] [rbp-11h]
  _QWORD v19[2]; // [rsp+60h] [rbp-9h] BYREF
  signed __int32 v20; // [rsp+70h] [rbp+7h]
  _QWORD *v21; // [rsp+78h] [rbp+Fh] BYREF
  int v22; // [rsp+80h] [rbp+17h]
  int v23; // [rsp+84h] [rbp+1Bh]
  __int64 *v24; // [rsp+88h] [rbp+1Fh] BYREF
  int v25; // [rsp+90h] [rbp+27h]
  int v26; // [rsp+94h] [rbp+2Bh]

  v2 = *(_WORD *)BugCheckParameter1 == 6;
  v15 = 0LL;
  v16 = 0LL;
  if ( !v2 )
  {
    return IopfCompleteRequest((IRP *)BugCheckParameter1, a2);
  }
  v5 = *(_BYTE *)(BugCheckParameter1 + 66);
  v6 = *(_BYTE *)(BugCheckParameter1 + 67);
  if ( v6 > (char)(v5 + 1) )
  {
    return IopfCompleteRequest((IRP *)BugCheckParameter1, a2);
  }
  v7 = 0LL;
  v8 = 0LL;
  if ( v6 <= v5 )
  {
    v8 = *(unsigned __int8 **)(BugCheckParameter1 + 184);
    if ( *((_QWORD *)v8 + 5) )
    {
      if ( (IopPerfStatus & 2) != 0
        && IopIrpHasExtensionType((PIRP)BugCheckParameter1, 1u)
        && !IopIrpHasExtensionType((PIRP)BugCheckParameter1, 4u) )
      {
        IopProcessIoTracking(
          *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(*(_QWORD *)(BugCheckParameter1 + 200) + 40LL),
          *(_DWORD *)(*((_QWORD *)v8 + 5) + 72LL));
        IopFreeIrpExtension(BugCheckParameter1, 1, 1);
      }
      v9 = *(_QWORD *)(*((_QWORD *)v8 + 5) + 8LL);
      if ( v9 )
      {
        v14 = *v8;
        if ( (unsigned __int8)v14 <= 0x1Bu )
        {
          v7 = *(_QWORD *)(v9 + 8 * v14 + 112);
        }
      }
    }
    else
    {
      v7 = *((_QWORD *)v8 + 7);
    }
  }
  if ( (IopPerfStatus & 1) == 0 )
  {
    return IopfCompleteRequest((IRP *)BugCheckParameter1, a2);
  }
  v23 = 0;
  v19[0] = v7;
  v19[1] = BugCheckParameter1;
  v11 = _InterlockedIncrement(&IopPerfDriverUniqueMatchId);
  v20 = v11;
  v21 = v19;
  v22 = 20;
  EtwTraceKernelEvent((char *)&v21, 1u, 0x20000010u, 308, 5249026);
  if ( v8 )
  {
    v12 = *(int *)(BugCheckParameter1 + 48) < 0;
    *((_QWORD *)&v15 + 1) = *((_QWORD *)v8 + 8);
    *(_QWORD *)&v15 = v8;
    DWORD2(v16) = v11;
    BYTE12(v16) = v8[3];
    v13 = v8[3];
    if ( v12 )
    {
      if ( v13 < 0 )
      {
        goto LABEL_14;
      }
    }
    else if ( (v13 & 0x40) != 0 )
    {
      goto LABEL_14;
    }
    if ( !*(_BYTE *)(BugCheckParameter1 + 68) || (v13 & 0x20) == 0 )
    {
      v8[3] = v13 | 0xC0;
      goto LABEL_18;
    }
LABEL_14:
    *(_QWORD *)&v16 = *((_QWORD *)v8 + 7);
    *((_QWORD *)&v15 + 1) = *((_QWORD *)v8 + 8);
LABEL_18:
    *((_QWORD *)v8 + 7) = IopPerfCompletionRoutine;
    *((_QWORD *)v8 + 8) = &v15;
  }
  IopfCompleteRequest((IRP *)BugCheckParameter1, a2);
  v26 = 0;
  v24 = &v17;
  v17 = BugCheckParameter1;
  v18 = v11;
  v25 = 12;
  EtwTraceKernelEvent((char *)&v24, 1u, 0x20000010u, 309, 5249026);
  return result;
}
