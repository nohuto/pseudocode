/*
 * XREFs of ?OnListenedEvent@CLockScreenApplicationFlyout@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 */

void __fastcall CLockScreenApplicationFlyout::OnListenedEvent(
        CLockScreenApplicationFlyout *this,
        struct DirectUI::Element *a2,
        const WCHAR **a3)
{
  const WCHAR **v5; // rbp
  __int16 ID; // bx
  const WCHAR *AccName; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  void *v11; // rcx
  __int16 v12; // bx
  void *v13; // rcx
  __int64 (__fastcall *v14)(char *); // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 664) && a3 && *((_DWORD *)a3 + 5) == 2 )
  {
    v5 = a3 + 1;
    if ( a3[1] == (const WCHAR *)TileActivatedEvent::TileActivated )
    {
      *((_DWORD *)this + 18) = 3;
      *((_DWORD *)this + 162) = _AllocString<CTCoAllocPolicy>(
                                  (__int64)this,
                                  (__int64)a2,
                                  a3[4],
                                  (HSTRING_HEADER *)((char *)this + 64));
LABEL_12:
      v13 = (void *)*((_QWORD *)this + 82);
      *((_BYTE *)this + 664) = 1;
      SetEvent(v13);
      *((_BYTE *)a3 + 16) = 1;
      return;
    }
    v14 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
    if ( operator==(a3 + 1, &v14) )
    {
      ID = DirectUI::Element::GetID((__int64)*a3);
      if ( ID == (unsigned __int16)StrToID((__int64)L"LockScreenPackage") )
      {
        v14 = 0LL;
        *((_DWORD *)this + 18) = 4;
        AccName = (const WCHAR *)DirectUI::Element::GetAccName((__int64)*a3, (__int64)&v14);
        v10 = _AllocString<CTCoAllocPolicy>(v9, v8, AccName, (HSTRING_HEADER *)((char *)this + 64));
        v11 = (void *)*((_QWORD *)this + 82);
        *((_DWORD *)this + 162) = v10;
        *((_BYTE *)this + 664) = 1;
        SetEvent(v11);
        *((_BYTE *)a3 + 16) = 1;
        CValuePtr::Release((CValuePtr *)&v14);
        return;
      }
    }
    v14 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
    if ( operator==(v5, &v14) )
    {
      v12 = DirectUI::Element::GetID((__int64)*a3);
      if ( v12 == (unsigned __int16)StrToID((__int64)L"LockScreenRemoveApp") )
      {
        *((_DWORD *)this + 162) = 0;
        *((_DWORD *)this + 18) = 2;
        goto LABEL_12;
      }
    }
  }
}
