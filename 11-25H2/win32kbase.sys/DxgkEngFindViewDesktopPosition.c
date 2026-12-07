/*
 * XREFs of DxgkEngFindViewDesktopPosition
 * Callers:
 *     <none>
 * Callees:
 *     ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 *     ?bLddmDriver@PDEVOBJ@@QEBAHXZ
 *     ?pAdapterLuid@PDEVOBJ@@QEAAPEAU_LUID@@XZ
 */

__int64 __fastcall DxgkEngFindViewDesktopPosition(_DWORD *a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  unsigned int v4; // edi
  HDEV v6; // rcx
  int v8; // ebp
  bool v9; // zf
  struct _LUID *v10; // rcx
  __int64 v11; // rax
  HDEV v12; // rbx
  __int64 v14; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0;
  v6 = 0LL;
  v8 = a2;
  while ( 1 )
  {
    v11 = hdevEnumerate<1>(v6, a2, (__int64)a3, a4);
    v12 = (HDEV)v11;
    if ( !v11 )
    {
      break;
    }
    v9 = (*(_DWORD *)(v11 + 40) & 0x20400) == 0;
    v14 = v11;
    if ( v9 )
    {
      if ( (unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)&v14) )
      {
        v10 = PDEVOBJ::pAdapterLuid((PDEVOBJ *)&v14);
        if ( v10->LowPart == *a1 && v10->HighPart == a1[1] && *(_DWORD *)(*((_QWORD *)v12 + 321) + 248LL) == v8 )
        {
          v4 = 1;
          *a3 = *((_QWORD *)v12 + 322);
        }
      }
    }
    v6 = v12;
  }
  return v4;
}
