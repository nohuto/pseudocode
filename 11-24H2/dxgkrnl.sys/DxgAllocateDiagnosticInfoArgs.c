/*
 * XREFs of ?DxgAllocateDiagnosticInfoArgs@@YAPEAU_DXGKARG_COLLECTDIAGNOSTICINFO@@W4_DXGK_DIAGNOSTICINFO_TYPE@@@Z
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     DpiAddDevice
 *     DpiFdoStartAdapter
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 */

_QWORD *__fastcall DxgAllocateDiagnosticInfoArgs(int a1)
{
  _QWORD *v2; // rdi
  unsigned int v3; // ebx
  PVOID v4; // rax

  v2 = operator new(0xE8uLL, 0x4B677844u, POOL_FLAG_PAGED);
  if ( !v2 )
  {
    goto LABEL_9;
  }
  if ( a1 == 1 || a1 == 2 || (v3 = 0x100000, a1 != 3) )
  {
    v3 = 0x80000;
  }
  v4 = operator new[](v3, 0x4B677844u, POOL_FLAG_PAGED);
  v2[28] = v4;
  if ( !v4 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v2);
    v2 = 0LL;
LABEL_9:
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 11690;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Out of memory allocating DxgAllocateDiagnosticInfoArgs",
      11690LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return v2;
  }
  *((_DWORD *)v2 + 55) = 0;
  *((_DWORD *)v2 + 54) = v3;
  *((_DWORD *)v2 + 2) = a1;
  return v2;
}
