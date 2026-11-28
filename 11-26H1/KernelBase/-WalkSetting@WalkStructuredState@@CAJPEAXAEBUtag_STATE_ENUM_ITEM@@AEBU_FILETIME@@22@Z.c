/*
 * XREFs of ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z @ 0x18014C308
 * Callers:
 *     ?WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x18014C588 (-WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     RegGetValueW @ 0x180059500 (RegGetValueW.c)
 *     ?StateRegTypeToStateType@SettingsTypeSystem@@SA?AW4tag_STATE_VALUE_TYPE@@K@Z @ 0x18006BD98 (-StateRegTypeToStateType@SettingsTypeSystem@@SA-AW4tag_STATE_VALUE_TYPE@@K@Z.c)
 *     RegSetValueExW @ 0x18006EB30 (RegSetValueExW.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180073EB4 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ??$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z @ 0x1800FC964 (--$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z.c)
 *     ?IsInRange@StateFileTime@@SA_NAEBU_FILETIME@@00@Z @ 0x18014C0C8 (-IsInRange@StateFileTime@@SA_NAEBU_FILETIME@@00@Z.c)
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
  HKEY v10; // rcx
  unsigned int ValueW; // eax
  int v13; // edi
  BYTE *Heap; // rax
  const char *v15; // r8
  BYTE *v16; // rbx
  unsigned int v17; // eax
  unsigned int v18; // eax
  DWORD v19; // edi
  __int64 v20; // rdx
  const char *v21; // rax
  unsigned int v22; // edi
  DWORD v23; // r9d
  unsigned int v24; // eax
  const char *pvData; // [rsp+28h] [rbp-40h]
  LPDWORD pcbData; // [rsp+30h] [rbp-38h]
  LPDWORD pcbDataa; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  SIZE_T Size; // [rsp+70h] [rbp+8h] BYREF
  DWORD dwType; // [rsp+78h] [rbp+10h] BYREF

  v8 = *a1;
  v9 = (const WCHAR *)*((_QWORD *)a2 + 1);
  v10 = *a1;
  dwType = 0;
  LODWORD(Size) = 0;
  ValueW = RegGetValueW(v10, 0LL, v9, 0xFFFFu, 0LL, 0LL, (LPDWORD)&Size);
  if ( ValueW )
    return wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x82,
             (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
             (const char *)ValueW,
             (__int64)"RegGetValueW1 %ws",
             *((const char **)a2 + 1));
  v13 = Size;
  Heap = (BYTE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
  v15 = (const char *)*((_QWORD *)a2 + 1);
  v16 = Heap;
  if ( !Heap )
  {
    LODWORD(pcbData) = v13;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x85,
      (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
      (const char *)0x8007000ELL,
      (__int64)"RtlAllocateHeap %ws size %u",
      v15,
      pcbData);
    AutoPtrRtlHeapDeallocate<unsigned char>(0LL);
    return 2147942414LL;
  }
  v17 = RegGetValueW(v8, 0LL, (LPCWSTR)v15, 0xFFFFu, &dwType, Heap, (LPDWORD)&Size);
  if ( v17 )
  {
    v18 = wil::details::in1diag3::Return_Win32Msg(
            retaddr,
            (void *)0x88,
            (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
            (const char *)v17,
            (__int64)"RegGetValueW2 %ws",
            *((const char **)a2 + 1));
LABEL_15:
    v22 = v18;
    goto LABEL_17;
  }
  v19 = Size;
  if ( (unsigned int)Size >= 8 )
  {
    if ( (unsigned int)SettingsTypeSystem::StateRegTypeToStateType(dwType) != 39 )
    {
      if ( !StateFileTime::IsInRange(a3, a4, (const struct _FILETIME *)&v16[v19 - 8])
        || (v23 = dwType,
            *(struct _FILETIME *)&v16[v19 - 8] = *a5,
            (v24 = RegSetValueExW(v8, *((LPCWSTR *)a2 + 1), 0, v23, v16, v19)) == 0) )
      {
        v22 = 0;
        goto LABEL_17;
      }
      LODWORD(pcbDataa) = v19;
      v18 = wil::details::in1diag3::Return_Win32Msg(
              retaddr,
              (void *)0x9A,
              (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
              (const char *)v24,
              (__int64)"RegSetValueExW %ws size %u",
              *((const char **)a2 + 1),
              pcbDataa);
      goto LABEL_15;
    }
    v20 = 144LL;
    LODWORD(pcbDataa) = v19;
    pvData = (const char *)*((_QWORD *)a2 + 1);
    v21 = "StateRegTypeToStateType %ws size %u";
  }
  else
  {
    v20 = 140LL;
    LODWORD(pcbDataa) = Size;
    pvData = (const char *)*((_QWORD *)a2 + 1);
    v21 = "RegGetValueW %ws size %u";
  }
  v22 = -2147024883;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)v20,
    (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
    (const char *)0x8007000DLL,
    (__int64)v21,
    pvData,
    pcbDataa);
LABEL_17:
  AutoPtrRtlHeapDeallocate<unsigned char>(v16);
  return v22;
}
