/*
 * XREFs of Interrupter_ReleaseInterrupter
 * Callers:
 *     Interrupter_ReleaseHardware
 * Callees:
 *     XilCommonBuffer_ReleaseBuffer
 *     XilRegister_WriteUlong
 *     XilRegister_WriteUlong64
 */

void __fastcall Interrupter_ReleaseInterrupter(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  __int64 v4; // rdi
  _DWORD *v5; // rdx
  __int64 v6; // r8
  _DWORD *v7; // rdx
  __int64 v8; // r8
  _DWORD *v9; // rdx
  __int64 v10; // rdx
  _QWORD **v11; // rdi
  _QWORD *v12; // rdx
  _QWORD *v13; // rax
  _IO_WORKITEM *v14; // rcx
  RECORDER_LOG v15; // rdx
  signed __int32 v16[18]; // [rsp+0h] [rbp-48h] BYREF

  if ( *(_DWORD *)(a1 + 116) == 1 )
  {
    v2 = *(_QWORD *)(a1 + 8);
    v3 = *(_QWORD *)(v2 + 120);
    if ( (*(_DWORD *)(v2 + 744) & 0x400LL) == 0 )
    {
      v4 = *(_QWORD *)(v2 + 88);
      v5 = (_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL);
      if ( *(_BYTE *)(v4 + 137) )
      {
        *v5 = 0;
        _InterlockedOr(v16, 0);
      }
      else
      {
        XilRegister_WriteUlong(v4, v5, 0);
      }
      v6 = *(_QWORD *)(a1 + 24);
      v7 = (_DWORD *)(v6 + 16);
      if ( *(_BYTE *)(v4 + 137) )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(v4 + 8) + 736LL) & 1) != 0 )
        {
          *v7 = 0;
          _InterlockedOr(v16, 0);
          *(_DWORD *)(v6 + 20) = 0;
        }
        else
        {
          *(_QWORD *)v7 = 0LL;
        }
        _InterlockedOr(v16, 0);
      }
      else
      {
        XilRegister_WriteUlong64(v4, v7, 0LL);
      }
      v8 = *(_QWORD *)(a1 + 24);
      v9 = (_DWORD *)(v8 + 24);
      if ( *(_BYTE *)(v4 + 137) )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(v4 + 8) + 736LL) & 1) != 0 )
        {
          *v9 = 0;
          _InterlockedOr(v16, 0);
          *(_DWORD *)(v8 + 28) = 0;
        }
        else
        {
          *(_QWORD *)v9 = 0LL;
        }
        _InterlockedOr(v16, 0);
      }
      else
      {
        XilRegister_WriteUlong64(v4, v9, 0LL);
      }
    }
    v10 = *(_QWORD *)(a1 + 168);
    if ( v10 )
    {
      XilCommonBuffer_ReleaseBuffer(v3, v10);
      *(_QWORD *)(a1 + 168) = 0LL;
    }
    v11 = (_QWORD **)(a1 + 176);
    while ( 1 )
    {
      v12 = *v11;
      if ( *v11 == v11 )
      {
        break;
      }
      if ( (_QWORD **)v12[1] != v11 || (v13 = (_QWORD *)*v12, *(_QWORD **)(*v12 + 8LL) != v12) )
      {
        __fastfail(3u);
      }
      *v11 = v13;
      v13[1] = v11;
      XilCommonBuffer_ReleaseBuffer(v3, (__int64)v12);
    }
    v14 = *(_IO_WORKITEM **)(a1 + 216);
    if ( v14 )
    {
      IoFreeWorkItem(v14);
      *(_QWORD *)(a1 + 216) = 0LL;
    }
    v15 = *(RECORDER_LOG *)(a1 + 16);
    if ( v15 && v15 != *(RECORDER_LOG *)(*(_QWORD *)(a1 + 8) + 72LL) )
    {
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control, v15);
    }
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_DWORD *)(a1 + 116) = 2;
}
