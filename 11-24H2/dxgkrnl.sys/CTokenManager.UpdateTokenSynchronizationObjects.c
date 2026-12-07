/*
 * XREFs of ?UpdateTokenSynchronizationObjects@CTokenManager@@UEAAXAEBUCOMPOSITION_FRAME_INFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CanReleaseToFrame@CFlipToken@@IEAA_NAEBUCOMPOSITION_FRAME_INFO@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall CTokenManager::UpdateTokenSynchronizationObjects(
        CTokenManager *this,
        const struct COMPOSITION_FRAME_INFO *a2)
{
  RTL_GENERIC_TABLE *v2; // rbp
  ULONG v4; // edi
  _QWORD *ElementGenericTable; // rax
  __int64 v6; // rsi
  __int64 i; // rbx
  __int64 v8; // r14

  v2 = (RTL_GENERIC_TABLE *)((char *)this + 200);
  v4 = RtlNumberGenericTableElements((PRTL_GENERIC_TABLE)((char *)this + 200));
  while ( v4 )
  {
    ElementGenericTable = RtlGetElementGenericTable(v2, --v4);
    if ( ElementGenericTable )
    {
      v6 = ElementGenericTable[1];
      for ( i = *(_QWORD *)(v6 + 8); i != v6; i = *(_QWORD *)(i + 8) )
      {
        v8 = i - 8;
        if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(i - 8) + 64LL))(i - 8) == 1 && *(_BYTE *)(v8 + 585) )
        {
          if ( CFlipToken::CanReleaseToFrame((CFlipToken *)(i - 8), a2) )
          {
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v8 + 616) + 88LL))(*(_QWORD *)(v8 + 616));
            *(_BYTE *)(v8 + 585) = 0;
          }
        }
      }
    }
  }
}
