/*
 * XREFs of InitAcpiCStates
 * Callers:
 *     ProcLibDeviceStart
 * Callees:
 *     _guard_dispatch_icall
 *     Display_CST
 *     InitAcpi1CStates
 *     InitAcpi2CStates
 */

__int64 __fastcall InitAcpiCStates(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 v3; // rax
  int inited; // ebp
  __int64 v5; // rdx
  WPP_TRACE_CONTROL_BLOCK *v6; // r8
  __int64 v7; // r9
  _QWORD *v8; // r14

  v1 = (_QWORD *)(a1 + 208);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 208),
    0LL);
  v3 = *(_QWORD *)(a1 + 280);
  inited = -1073741823;
  if ( (v3 & 0x7F070) != 0 )
  {
    inited = InitAcpi2CStates(a1, (unsigned int **)(a1 + 528));
    if ( inited >= 0 )
    {
      goto LABEL_8;
    }
    *(_QWORD *)(a1 + 280) &= 0xFFFFFFFFFFF80F8FuLL;
    v8 = (_QWORD *)(a1 + 208);
    v3 = *(_QWORD *)(a1 + 280);
  }
  else
  {
    v8 = v1;
  }
  if ( (v3 & 7) != 0 )
  {
    inited = InitAcpi1CStates(a1);
    v1 = v8;
    if ( inited < 0 )
    {
      *(_QWORD *)(a1 + 280) &= 0xFFFFFFFFFFFFFFF8uLL;
      goto LABEL_9;
    }
LABEL_8:
    inited = 0;
    Display_CST(*(unsigned int **)(a1 + 528), v5, v6, v7);
  }
LABEL_9:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, *v1);
  return (unsigned int)inited;
}
