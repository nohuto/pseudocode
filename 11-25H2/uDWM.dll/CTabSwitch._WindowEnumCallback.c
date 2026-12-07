/*
 * XREFs of ?_WindowEnumCallback@CTabSwitch@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateAndAddNullComponentWithWindowScreen@CStoryboard@@IEAAJPEAVCWindowData@@H_NPEAPEAVCAnimationComponent@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CTabSwitch::_WindowEnumCallback(CStoryboard *a1, struct CWindowData *a2, char a3, signed __int32 *a4)
{
  signed __int32 v4; // ebx
  int v8; // eax
  signed __int32 v9; // eax
  char result; // al
  CBaseObject *v11; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0;
  v11 = 0LL;
  if ( (a3 & 1) != 0 && ((*((_DWORD *)a2 + 186) & 0xFFF) == 2 || (*((_DWORD *)a2 + 186) & 0xFFF) == 3) )
  {
    v8 = (*(__int64 (__fastcall **)(CStoryboard *))(*(_QWORD *)a1 + 112LL))(a1);
    v9 = CStoryboard::_CreateAndAddNullComponentWithWindowScreen(a1, a2, v8, 0, &v11);
    v4 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v9, 0x1398u, 0LL);
    }
    if ( v11 )
    {
      CBaseObject::Release(v11);
    }
  }
  result = 1;
  *a4 = v4;
  return result;
}
