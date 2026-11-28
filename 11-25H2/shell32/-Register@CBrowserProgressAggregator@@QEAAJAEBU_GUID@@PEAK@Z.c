/*
 * XREFs of ?Register@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@PEAK@Z @ 0x1800A78E8
 * Callers:
 *     ?Register@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@PEAK@Z @ 0x1800A7830 (-Register@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@PEAK@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x180065F98 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800660E8 (DSA_Create.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     McTemplateU0j_EtwEventWriteTransfer @ 0x18007EED0 (McTemplateU0j_EtwEventWriteTransfer.c)
 *     ??$ProgressAggregratorTelemetry_Register@AEBU_GUID@@KPEAVCBrowserProgressAggregator@@@ProgressAggregratorTelemetry@@SAXAEBU_GUID@@$$QEAK$$QEAPEAVCBrowserProgressAggregator@@@Z @ 0x180083788 (--$ProgressAggregratorTelemetry_Register@AEBU_GUID@@KPEAVCBrowserProgressAggregator@@@ProgressAg.c)
 *     __ @ 0x1800A9270 (__.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CBrowserProgressAggregator::Register(
        CBrowserProgressAggregator *this,
        struct _GUID *a2,
        unsigned int *a3)
{
  int v6; // ebx
  unsigned int v7; // esi
  int i; // r15d
  struct _DSA *v9; // rcx
  int v10; // eax
  PVOID ItemPtr; // rax
  __int64 v12; // rdx
  unsigned int v13; // esi
  HWND v15; // rcx
  HDSA v16; // rax
  int v17; // [rsp+20h] [rbp-50h] BYREF
  CBrowserProgressAggregator *v18; // [rsp+28h] [rbp-48h] BYREF
  _BYTE pitem[20]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v20; // [rsp+44h] [rbp-2Ch]
  __int128 v21; // [rsp+54h] [rbp-1Ch]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0j_EtwEventWriteTransfer(
      (__int64)this,
      (__int64)&Shell32_BrowserProgressAggregator_Register_Info,
      (__int64)a2);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v6 = 0;
  if ( !*((_DWORD *)this + 23) )
  {
    v15 = (HWND)*((_QWORD *)this + 9);
    *((_DWORD *)this + 22) = 1;
    SetTimer(v15, 2uLL, 0x3E8u, 0LL);
    *((_DWORD *)this + 23) = 1;
  }
  if ( *((_QWORD *)this + 15) || (v16 = DSA_Create(52, 10), (*((_QWORD *)this + 15) = v16) != 0LL) )
  {
    v7 = 0;
    for ( i = 0; ; ++i )
    {
      v9 = (struct _DSA *)*((_QWORD *)this + 15);
      if ( v9 )
      {
        v10 = *(_DWORD *)v9;
      }
      else
      {
        v10 = 0;
        v9 = 0LL;
      }
      if ( i >= v10 )
        break;
      ItemPtr = DSA_GetItemPtr(v9, i);
      if ( (unsigned __int8)_(a2, ItemPtr) )
      {
        if ( v7 <= *(_DWORD *)(v12 + 16) )
          v7 = *(_DWORD *)(v12 + 16);
      }
    }
    *(_OWORD *)&pitem[4] = 0LL;
    v20 = 0LL;
    *(_QWORD *)((char *)&v20 + 4) = 1000LL;
    v21 = 0LL;
    *(struct _GUID *)pitem = *a2;
    HIDWORD(v21) = GetTickCount();
    if ( a3 )
    {
      *(_DWORD *)&pitem[16] = v7 + 1;
      *a3 = v7 + 1;
    }
    v13 = -2147024882;
    if ( DSA_InsertItem(*((HDSA *)this + 15), 0x7FFFFFFF, pitem) != -1 )
      v13 = 0;
  }
  else
  {
    v13 = -2147467259;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v18 = this;
  if ( a3 )
    v6 = *a3;
  v17 = v6;
  ProgressAggregratorTelemetry::ProgressAggregratorTelemetry_Register<_GUID const &,unsigned long,CBrowserProgressAggregator *>(
    (__int128 *)a2,
    &v17,
    (__int64 *)&v18);
  return v13;
}
