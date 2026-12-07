/*
 * XREFs of ?DxgkpCreateDodPresent@@YAPEAVDXGDODPRESENT@@PEAVADAPTER_DISPLAY@@E@Z
 * Callers:
 *     ?Initialize@ADAPTER_DISPLAY@@QEAAJXZ
 * Callees:
 *     ??0DXGDODPRESENT@@QEAA@PEAVADAPTER_DISPLAY@@PEAEE@Z
 *     ??_GDXGDODPRESENT@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Startup@BLTQUEUE@@QEAAJXZ
 *     DxgkLogInternalTriageEvent
 */

struct DXGDODPRESENT *__fastcall DxgkpCreateDodPresent(struct ADAPTER_DISPLAY *a1, unsigned __int8 a2)
{
  char *v4; // rax
  DXGDODPRESENT *v6; // rbx
  unsigned int i; // edi
  __int64 v8; // [rsp+20h] [rbp-38h]

  v4 = (char *)operator new[](3040LL * *((unsigned int *)a1 + 24) + 144, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v4 )
  {
    v6 = DXGDODPRESENT::DXGDODPRESENT((DXGDODPRESENT *)v4, a1, (BLTQUEUE *)(v4 + 144), a2);
    for ( i = 0; i < *(_DWORD *)v6; ++i )
    {
      if ( (int)BLTQUEUE::Startup((char *)(*((_QWORD *)v6 + 1) + 3040LL * i)) < 0 )
      {
        DXGDODPRESENT::`scalar deleting destructor'(v6);
        return 0LL;
      }
    }
    return v6;
  }
  else
  {
    WdLogSingleEntry1(6LL, *((_QWORD *)a1 + 2));
    v8 = *((_QWORD *)a1 + 2);
    WdLogGlobalForLineNumber = 5130;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate DXGDODPRESENT for display only adapter 0x%I64x!",
      v8,
      0LL,
      0LL,
      0LL,
      0LL);
    return 0LL;
  }
}
