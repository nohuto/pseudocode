/*
 * XREFs of ?HampManagerQuerySystemState@@YAXPEAU_HAM_SYSTEM_STATE@@@Z
 * Callers:
 *     ?BackgroundAccessStateChanged@CBackgroundAccessStateChangedListener@@UEAAJPEBG0W4BACKGROUND_ACCESS_STATE@@@Z
 *     ?HampActCanBeStarted@@YA?AW4_HAM_ACTIVITY_START_DENY_REASON@@PEAU_HAM_ACTIVITY@@@Z
 *     ?HampManagerSystemStateChanged@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callees:
 *     <none>
 */

void __fastcall HampManagerQuerySystemState(struct _HAM_SYSTEM_STATE *a1)
{
  int v2; // edi
  ULONG BufferLength; // [rsp+58h] [rbp+28h] BYREF
  ULONG ChangeStamp; // [rsp+60h] [rbp+30h] BYREF
  __int64 Buffer; // [rsp+68h] [rbp+38h] BYREF

  BufferLength = 4;
  *(_DWORD *)a1 = 0;
  v2 = 0;
  ChangeStamp = 0;
  Buffer = 0LL;
  NtQueryWnfStateData(&StateName, 0LL, 0LL, &ChangeStamp, &Buffer, &BufferLength);
  if ( BufferLength == 4 )
  {
    if ( (_DWORD)Buffer == -1 )
    {
      v2 = 2;
    }
    *(_DWORD *)a1 &= ~2u;
    *(_DWORD *)a1 |= v2;
  }
  BufferLength = 8;
  NtQueryWnfStateData(&stru_1800E2AF0, 0LL, 0LL, &ChangeStamp, &Buffer, &BufferLength);
  if ( BufferLength == 8 )
  {
    *(_DWORD *)a1 ^= (*(_DWORD *)a1 ^ ((unsigned int)Buffer >> 1)) & 1;
  }
}
