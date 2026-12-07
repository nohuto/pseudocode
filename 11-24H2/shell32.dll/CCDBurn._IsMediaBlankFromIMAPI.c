/*
 * XREFs of ?_IsMediaBlankFromIMAPI@CCDBurn@@CAJPEAUIDiscFormat2Data@@PEAH1@Z
 * Callers:
 *     ?_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_Ddd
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
  int v14; // [rsp+20h] [rbp-48h]
  int v15; // [rsp+28h] [rbp-40h]
  _WORD v16[2]; // [rsp+30h] [rbp-38h] BYREF
  __int16 v17; // [rsp+34h] [rbp-34h] BYREF

  v3 = 0;
  *a2 = 0;
  *a3 = 0;
  lpVtbl = a1->lpVtbl;
  v16[0] = 0;
  v9 = ((__int64 (__fastcall *)(struct IDiscFormat2Data *, _WORD *))lpVtbl->get_MediaPhysicallyBlank)(a1, v16);
  if ( v9 >= 0 )
  {
    v11 = a1->lpVtbl;
    v17 = 0;
    v9 = ((__int64 (__fastcall *)(struct IDiscFormat2Data *, __int16 *))v11->get_MediaHeuristicallyBlank)(a1, &v17);
    if ( v9 >= 0 )
    {
      v12 = v17 == 0;
      *a2 = v16[0] != 0;
      LOBYTE(v3) = !v12;
      *a3 = v3;
    }
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v15 = *a3;
    v14 = *a2;
    WPP_SF_Ddd(*((_QWORD *)WPP_GLOBAL_Control + 2), v8, v10, v9, v14, v15);
  }
  return (unsigned int)v9;
}
