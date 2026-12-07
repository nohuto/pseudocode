/*
 * XREFs of ?DrvUpdatePDevForWDDMVidPnSource@@YAXPEAU_LUID@@I@Z
 * Callers:
 *     ?DxgkEngSetDisplayModeCallback@@YAJU_LUID@@I@Z
 * Callees:
 *     ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 *     ?DrvUpdatePDevForWDDMDevice@@YAXVPDEVOBJ@@@Z
 *     ?pAdapterLuid@PDEVOBJ@@QEAAPEAU_LUID@@XZ
 */

void __fastcall DrvUpdatePDevForWDDMVidPnSource(struct _LUID *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // ebp
  HDEV i; // rcx
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rdi
  struct _LUID *v10; // rax
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  v5 = a2;
  for ( i = 0LL; ; i = (HDEV)v8 )
  {
    v7 = hdevEnumerate<1>(i, a2, a3, a4);
    v8 = v7;
    if ( !v7 )
    {
      break;
    }
    a3 = *(_DWORD *)(v7 + 40) & 0x20401;
    v11 = v7;
    if ( (_DWORD)a3 == 1 )
    {
      v9 = *(_QWORD *)(v7 + 2568);
      if ( ((v9 + 4) & 0xFFFFFFFFFFFFFFFBuLL) != 0 && (*(_DWORD *)(v9 + 160) & 0x800000) != 0 )
      {
        v10 = PDEVOBJ::pAdapterLuid((PDEVOBJ *)&v11);
        if ( v10->LowPart == a1->LowPart && v10->HighPart == a1->HighPart && *(_DWORD *)(v9 + 248) == v5 )
        {
          DrvUpdatePDevForWDDMDevice(v8);
        }
      }
    }
  }
}
