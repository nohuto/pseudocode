/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICrossProcessEventManager@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ??$MakeAndInitialize@VCStandardCrossProcessEventManager@@UICrossProcessEventManager@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUICrossProcessEventManager@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICrossProcessEventManager>::QueryInterface(
        __int64 a1,
        GUID *a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx
  bool v5; // zf

  v3 = 0;
  *a3 = 0LL;
  if ( a2->Data1 )
  {
    if ( a2->Data1 != -991493068 || *(_DWORD *)&a2->Data2 != 1097547901 || *(_DWORD *)a2->Data4 != 395820692 )
    {
      return (unsigned int)-2147467262;
    }
    v5 = *(_DWORD *)&a2->Data4[4] == -77229897;
  }
  else
  {
    if ( *(_DWORD *)&a2->Data2 || *(_DWORD *)a2->Data4 != 192 )
    {
      return (unsigned int)-2147467262;
    }
    v5 = *(_DWORD *)&a2->Data4[4] == 1174405120;
  }
  if ( v5 )
  {
    *a3 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return v3;
  }
  return (unsigned int)-2147467262;
}
