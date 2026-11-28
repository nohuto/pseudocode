/*
 * XREFs of ?CPLD_Destroy@@YAXPEAUControlData@@@Z @ 0x1800345F8
 * Callers:
 *     ??1CControlPanelFolder@@MEAA@XZ @ 0x18003599C (--1CControlPanelFolder@@MEAA@XZ.c)
 *     ??1CControlPanelEnum@@AEAA@XZ @ 0x1803A8658 (--1CControlPanelEnum@@AEAA@XZ.c)
 *     ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z @ 0x1803AC2EC (-_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     DSA_Destroy @ 0x180038664 (DSA_Destroy.c)
 *     DPA_Destroy @ 0x1800398FC (DPA_Destroy.c)
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     Str_SetPtrW @ 0x180071E70 (Str_SetPtrW.c)
 *     ?CPLD_FlushRegModules@@YAXPEAUControlData@@@Z @ 0x18039D290 (-CPLD_FlushRegModules@@YAXPEAUControlData@@@Z.c)
 */

void __fastcall CPLD_Destroy(struct ControlData *a1)
{
  struct _DSA *v2; // rcx
  int *v3; // rdi
  void *v4; // rcx
  int v5; // edi
  LPWSTR *ItemPtr; // rax
  struct _DSA *v7; // rcx
  int v8; // edi
  INT_PTR v9; // rsi
  _BYTE *Ptr; // rax

  v2 = *(struct _DSA **)a1;
  if ( v2 )
    DSA_Destroy(v2);
  v3 = (int *)*((_QWORD *)a1 + 1);
  if ( v3 )
  {
    v5 = *v3;
    while ( 1 )
    {
      --v5;
      v7 = (struct _DSA *)*((_QWORD *)a1 + 1);
      if ( v5 < 0 )
        break;
      ItemPtr = (LPWSTR *)DSA_GetItemPtr(v7, v5);
      Str_SetPtrW(ItemPtr, 0LL);
    }
    DSA_Destroy(v7);
  }
  if ( *((_QWORD *)a1 + 3) )
  {
    CPLD_FlushRegModules(a1);
    v8 = **((_DWORD **)a1 + 3) - 1;
    if ( v8 >= 0 )
    {
      v9 = v8;
      do
      {
        Ptr = DPA_GetPtr(*((HDPA *)a1 + 3), v9);
        if ( (Ptr[4] & 1) == 0 )
          LocalFree(Ptr);
        --v9;
        --v8;
      }
      while ( v8 >= 0 );
    }
    DPA_Destroy(*((HDPA *)a1 + 3));
  }
  v4 = (void *)*((_QWORD *)a1 + 2);
  if ( v4 )
    LocalFree(v4);
  *(_OWORD *)a1 = 0LL;
  *((_OWORD *)a1 + 1) = 0LL;
  *((_QWORD *)a1 + 4) = 0LL;
}
