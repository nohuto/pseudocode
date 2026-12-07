/*
 * XREFs of Interrupter_DeInitializeAfterOffload
 * Callers:
 *     Controller_DecrementNumberOfEndpointsOffloaded
 * Callees:
 *     WPP_RECORDER_SF_i
 *     XilRegister_ReadUlong
 *     XilRegister_ReadUlong64
 *     XilRegister_WriteUlong
 *     XilRegister_WriteUlong64
 */

int __fastcall Interrupter_DeInitializeAfterOffload(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rax
  unsigned int *v4; // rdx
  __int64 v5; // rdi
  unsigned int Ulong; // eax
  unsigned int *v7; // rdx
  unsigned int v8; // eax
  unsigned int *v9; // rdx
  int v10; // eax
  int *v11; // rdx
  int v12; // r10d
  _QWORD *v13; // r8
  char v14; // bl
  int v15; // r11d
  __int64 v16; // rbp
  unsigned int i; // edx
  unsigned int v18; // ebp
  int v19; // r14d
  unsigned __int64 v20; // rbx
  __int64 v21; // r8
  _DWORD *v22; // rdx
  __int64 v23; // rax
  signed __int32 v25[8]; // [rsp+0h] [rbp-58h] BYREF

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8LL * *(unsigned int *)(a1 + 64));
  v3 = *(_QWORD *)(v2 + 8);
  v4 = *(unsigned int **)(v2 + 24);
  v5 = *(_QWORD *)(v3 + 88);
  if ( *(_BYTE *)(v5 + 137) )
  {
    Ulong = *v4;
  }
  else
  {
    Ulong = XilRegister_ReadUlong(*(_QWORD *)(v3 + 88), v4);
  }
  v7 = *(unsigned int **)(v2 + 24);
  v8 = Ulong & 0xFFFFFFFD;
  if ( *(_BYTE *)(v5 + 137) )
  {
    *v7 = v8;
    _InterlockedOr(v25, 0);
  }
  else
  {
    XilRegister_WriteUlong(v5, v7, v8);
  }
  v9 = *(unsigned int **)(v2 + 24);
  if ( *(_BYTE *)(v5 + 137) )
  {
    v10 = *v9;
  }
  else
  {
    v10 = XilRegister_ReadUlong(v5, v9);
  }
  if ( (v10 & 1) != 0 )
  {
    v11 = *(int **)(v2 + 24);
    if ( *(_BYTE *)(v5 + 137) )
    {
      *v11 = v10;
      _InterlockedOr(v25, 0);
    }
    else
    {
      XilRegister_WriteUlong(v5, v11, v10);
    }
  }
  v12 = 0;
  v13 = *(_QWORD **)(v2 + 176);
  v14 = 0;
  if ( (_QWORD *)(v2 + 176) == v13 )
  {
    i = 0;
  }
  else
  {
    v15 = 0;
    while ( 2 )
    {
      v16 = v13[2];
      for ( i = 0; i < *(_DWORD *)(v2 + 132); ++i )
      {
        if ( v12 || i )
        {
          if ( v15 != (*(_DWORD *)(v16 + 16LL * i + 12) & 1) )
          {
            v14 = 1;
            goto LABEL_27;
          }
        }
        else
        {
          v15 = *(_DWORD *)(v16 + 12) & 1;
        }
      }
      v13 = (_QWORD *)*v13;
      ++v12;
      if ( (_QWORD *)(v2 + 176) != v13 )
      {
        continue;
      }
      break;
    }
  }
LABEL_27:
  v18 = v14 != 0 ? i : 0;
  v19 = v14 != 0 ? v12 : 0;
  if ( !*(_BYTE *)(v5 + 137) )
  {
    XilRegister_ReadUlong64(v5, *(_QWORD *)(v2 + 24) + 24LL);
  }
  v20 = v19 & 7 | (16LL * v18 + *(_QWORD *)(*(_QWORD *)(v2 + 160) + 24LL)) & 0xFFFFFFFFFFFFFFF0uLL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_i(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      5u,
      9u,
      0x46u,
      (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids,
      v20);
  }
  v21 = *(_QWORD *)(v2 + 24);
  v22 = (_DWORD *)(v21 + 24);
  if ( *(_BYTE *)(v5 + 137) )
  {
    v23 = *(_QWORD *)(v5 + 8);
    if ( (*(_BYTE *)(v23 + 736) & 1) != 0 )
    {
      LODWORD(v23) = HIDWORD(v20);
      *v22 = v20;
      _InterlockedOr(v25, 0);
      *(_DWORD *)(v21 + 28) = HIDWORD(v20);
    }
    else
    {
      *(_QWORD *)v22 = v20;
    }
    _InterlockedOr(v25, 0);
  }
  else
  {
    LODWORD(v23) = XilRegister_WriteUlong64(v5, v22, v20);
  }
  return v23;
}
