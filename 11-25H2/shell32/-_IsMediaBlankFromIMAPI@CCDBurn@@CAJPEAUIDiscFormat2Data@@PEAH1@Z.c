/*
 * XREFs of ?_IsMediaBlankFromIMAPI@CCDBurn@@CAJPEAUIDiscFormat2Data@@PEAH1@Z @ 0x180256E30
 * Callers:
 *     ?_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z @ 0x180251F54 (-_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z.c)
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z @ 0x180259B28 (-_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     WPP_SF_Ddd @ 0x18025B820 (WPP_SF_Ddd.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurn::_IsMediaBlankFromIMAPI(struct IDiscFormat2Data *a1, int *a2, int *a3)
{
  int v3; // ebx
  struct IDiscFormat2DataVtbl *lpVtbl; // rax
  __int64 v8; // rdx
  int v9; // edi
  __int64 v10; // r8
  struct IDiscFormat2DataVtbl *v11; // rax
  bool v12; // zf
  _WORD v14[2]; // [rsp+30h] [rbp-38h] BYREF
  __int16 v15; // [rsp+34h] [rbp-34h] BYREF

  v3 = 0;
  *a2 = 0;
  *a3 = 0;
  lpVtbl = a1->lpVtbl;
  v14[0] = 0;
  v9 = ((__int64 (__fastcall *)(struct IDiscFormat2Data *, _WORD *))lpVtbl->get_MediaPhysicallyBlank)(a1, v14);
  if ( v9 >= 0 )
  {
    v11 = a1->lpVtbl;
    v15 = 0;
    v9 = ((__int64 (__fastcall *)(struct IDiscFormat2Data *, __int16 *))v11->get_MediaHeuristicallyBlank)(a1, &v15);
    if ( v9 >= 0 )
    {
      v12 = v15 == 0;
      *a2 = v14[0] != 0;
      LOBYTE(v3) = !v12;
      *a3 = v3;
    }
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_Ddd(*((_QWORD *)WPP_GLOBAL_Control + 2), v8, v10, (unsigned int)v9, *a2, *a3);
  return (unsigned int)v9;
}
