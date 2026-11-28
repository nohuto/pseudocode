/*
 * XREFs of ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z @ 0x180143C28
 * Callers:
 *     ?WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x180143E9C (-WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     RegSetValueExW @ 0x180047280 (RegSetValueExW.c)
 *     RegGetValueW @ 0x18004CE30 (RegGetValueW.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x1800A4E38 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?StateRegTypeToStateType@SettingsTypeSystem@@SA?AW4tag_STATE_VALUE_TYPE@@K@Z @ 0x1800AC9F0 (-StateRegTypeToStateType@SettingsTypeSystem@@SA-AW4tag_STATE_VALUE_TYPE@@K@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z @ 0x180101404 (--$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z.c)
 *     ?IsInRange@StateFileTime@@SA_NAEBU_FILETIME@@00@Z @ 0x1801438BC (-IsInRange@StateFileTime@@SA_NAEBU_FILETIME@@00@Z.c)
 */

__int64 __fastcall WalkStructuredState::WalkSetting(
        HKEY *a1,
        const struct tag_STATE_ENUM_ITEM *a2,
        const struct _FILETIME *a3,
        const struct _FILETIME *a4,
        const struct _FILETIME *a5)
{
  HKEY v8; // rbp
  const WCHAR *v9; // r8
  unsigned int ValueW; // eax
  BYTE *Heap; // rax
  const char *v13; // r8
  BYTE *v14; // rbx
  unsigned int v15; // eax
  unsigned int v16; // eax
  DWORD v17; // edi
  __int64 v18; // rdx
  const char *v19; // rax
  unsigned int v20; // edi
  DWORD v21; // r9d
  unsigned int v22; // eax
  const char *pvData; // [rsp+28h] [rbp-40h]
  LPDWORD pcbData; // [rsp+30h] [rbp-38h]
  LPDWORD pcbDataa; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  SIZE_T Size; // [rsp+70h] [rbp+8h] BYREF
  DWORD dwType; // [rsp+78h] [rbp+10h] BYREF

  v8 = *a1;
  v9 = (const WCHAR *)*((_QWORD *)a2 + 1);
  dwType = 0;
  LODWORD(Size) = 0;
  ValueW = RegGetValueW(v8, 0LL, v9, 0xFFFFu, 0LL, 0LL, (LPDWORD)&Size);
  if ( ValueW )
    return wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x82,
             (__int64)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
             (const char *)ValueW,
             (unsigned __int64)"RegGetValueW1 %ws",
             *((const char **)a2 + 1));
  Heap = (BYTE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
  v13 = (const char *)*((_QWORD *)a2 + 1);
  v14 = Heap;
  if ( !Heap )
  {
    LODWORD(pcbData) = Size;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x85,
      (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
      (const char *)0x8007000ELL,
      (unsigned __int64)"RtlAllocateHeap %ws size %u",
      v13,
      pcbData);
    AutoPtrRtlHeapDeallocate<unsigned char>(0LL);
    return 2147942414LL;
  }
  v15 = RegGetValueW(v8, 0LL, (LPCWSTR)v13, 0xFFFFu, &dwType, Heap, (LPDWORD)&Size);
  if ( v15 )
  {
    v16 = wil::details::in1diag3::Return_Win32Msg(
            retaddr,
            (void *)0x88,
            (__int64)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
            (const char *)v15,
            (unsigned __int64)"RegGetValueW2 %ws",
            *((const char **)a2 + 1));
LABEL_15:
    v20 = v16;
    goto LABEL_17;
  }
  v17 = Size;
  if ( (unsigned int)Size >= 8 )
  {
    if ( (unsigned int)SettingsTypeSystem::StateRegTypeToStateType(dwType) != 39 )
    {
      if ( !StateFileTime::IsInRange(a3, a4, (const struct _FILETIME *)&v14[v17 - 8])
        || (v21 = dwType,
            *(struct _FILETIME *)&v14[v17 - 8] = *a5,
            (v22 = RegSetValueExW(v8, *((LPCWSTR *)a2 + 1), 0, v21, v14, v17)) == 0) )
      {
        v20 = 0;
        goto LABEL_17;
      }
      LODWORD(pcbDataa) = v17;
      v16 = wil::details::in1diag3::Return_Win32Msg(
              retaddr,
              (void *)0x9A,
              (__int64)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
              (const char *)v22,
              (unsigned __int64)"RegSetValueExW %ws size %u",
              *((const char **)a2 + 1),
              pcbDataa);
      goto LABEL_15;
    }
    v18 = 144LL;
    LODWORD(pcbDataa) = v17;
    pvData = (const char *)*((_QWORD *)a2 + 1);
    v19 = "StateRegTypeToStateType %ws size %u";
  }
  else
  {
    v18 = 140LL;
    LODWORD(pcbDataa) = Size;
    pvData = (const char *)*((_QWORD *)a2 + 1);
    v19 = "RegGetValueW %ws size %u";
  }
  v20 = -2147024883;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)v18,
    (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
    (const char *)0x8007000DLL,
    (unsigned __int64)v19,
    pvData,
    pcbDataa);
LABEL_17:
  AutoPtrRtlHeapDeallocate<unsigned char>(v14);
  return v20;
}
