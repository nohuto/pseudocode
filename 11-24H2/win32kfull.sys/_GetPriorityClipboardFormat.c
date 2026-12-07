/*
 * XREFs of _GetPriorityClipboardFormat
 * Callers:
 *     NtUserGetPriorityClipboardFormat
 * Callees:
 *     ?CheckClipboardAccess@@YAPEAUtagWINDOWSTATION@@XZ
 *     ?CheckClipboardAccessForIntegrityLevel@@YAHUtagUIPI_INFO@@0@Z
 *     ?IsClipFormatVisibleToConsumer@@YA_NIAEBUtagUIPI_INFO@@0@Z
 *     ?IsFmtBlocked@@YAHI@Z
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall GetPriorityClipboardFormat(__int64 a1, __int64 a2)
{
  int v2; // ebp
  unsigned int *v3; // r14
  struct tagWINDOWSTATION *v4; // rax
  __int64 v5; // rcx
  struct tagWINDOWSTATION *v6; // rdi
  unsigned int v8; // ebx
  _DWORD *v9; // rsi
  int v10; // eax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v12; // r15
  const struct tagUIPI_INFO *v13; // rsi
  int v14; // eax
  __int64 v15; // xmm0_8
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // xmm0_8
  int v19; // esi
  __int64 v20; // rax
  __int64 v21; // [rsp+20h] [rbp-48h] BYREF
  int v22; // [rsp+28h] [rbp-40h]
  __int64 v23; // [rsp+30h] [rbp-38h] BYREF
  __int64 v24; // [rsp+38h] [rbp-30h]
  __int64 v25; // [rsp+40h] [rbp-28h] BYREF
  __int64 v26; // [rsp+48h] [rbp-20h]

  v2 = a2;
  v3 = (unsigned int *)a1;
  v4 = CheckClipboardAccess(a1, a2);
  v6 = v4;
  if ( !v4 || !*((_DWORD *)v4 + 34) || !*((_QWORD *)v4 + 16) )
  {
    return 0LL;
  }
  while ( v2 > 0 )
  {
    v8 = *v3;
    --v2;
    if ( *v3 )
    {
      v9 = (_DWORD *)*((_QWORD *)v6 + 16);
      v10 = *((_DWORD *)v6 + 34);
      while ( 1 )
      {
        if ( !v10 )
        {
          goto LABEL_21;
        }
        --v10;
        if ( *v9 == v8 )
        {
          break;
        }
        v9 += 8;
      }
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v5);
      if ( CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      v12 = CurrentProcessWin32Process + 296;
      v13 = (const struct tagUIPI_INFO *)(v9 + 5);
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( IsClipFormatVisibleToConsumer(v8, v13, (const struct tagUIPI_INFO *)v12) )
        {
          return v8;
        }
      }
      else
      {
        v14 = *(_DWORD *)(v12 + 8);
        v21 = *(_QWORD *)v12;
        v15 = *(_QWORD *)v13;
        v22 = v14;
        v16 = *((_DWORD *)v13 + 2);
        v23 = v15;
        LODWORD(v24) = v16;
        if ( (unsigned int)CheckClipboardAccessForIntegrityLevel(&v23, (__int64)&v21) || !(unsigned int)IsFmtBlocked(v8) )
        {
          return v8;
        }
      }
      v18 = *(_QWORD *)v13;
      v19 = *((_DWORD *)v13 + 2);
      v20 = PsGetCurrentProcessWin32Process(v17);
      if ( v20 )
      {
        v20 &= -(__int64)(*(_QWORD *)v20 != 0LL);
      }
      v25 = v18;
      LODWORD(v26) = v19;
      EtwTraceUIPIClipboardError(0LL, v20, v8, (__int64)&v25);
    }
LABEL_21:
    ++v3;
  }
  return 0xFFFFFFFFLL;
}
