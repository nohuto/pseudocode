/*
 * XREFs of XilCommand_FreeResources
 * Callers:
 *     Command_PrepareHardware
 *     Command_ReleaseHardware
 * Callees:
 *     CommonBuffer_ReleaseBuffer
 *     XilCommand_FreeSecureResources
 *     XilRegister_WriteUlong64
 */

void __fastcall XilCommand_FreeResources(__int64 a1)
{
  _BYTE *v2; // rcx
  __int64 v3; // rdi
  __int64 v4; // rdx

  v2 = (_BYTE *)(a1 + 136);
  if ( *v2 )
  {
    XilCommand_FreeSecureResources((__int64)v2);
  }
  else
  {
    v3 = *(_QWORD *)(*(_QWORD *)(a1 + 168) + 8LL);
    XilRegister_WriteUlong64(*(_QWORD *)(v3 + 88), *(_DWORD **)(a1 + 176), 0LL);
    v4 = *(_QWORD *)(a1 + 184);
    if ( v4 )
    {
      CommonBuffer_ReleaseBuffer(*(_QWORD *)(v3 + 120), v4);
      *(_QWORD *)(a1 + 184) = 0LL;
    }
  }
}
