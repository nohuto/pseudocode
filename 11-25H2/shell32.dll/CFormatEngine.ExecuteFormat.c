/*
 * XREFs of ?ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ
 * Callees:
 *     ?_FillFormatEx2Param@CFormatEngine@@AEAAXPEAUFMIFS_FORMATEX2_PARAM@@HH@Z
 *     ?LoadDISKCOPY@@YAJPEAUDISKCOPY@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CFormatEngine::ExecuteFormat(__int64 a1, int a2, unsigned int a3, __int64 a4, __int64 a5)
{
  const void *v5; // rsi
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-50h] BYREF
  _OWORD v11[3]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v12; // [rsp+68h] [rbp-18h]

  *(_DWORD *)(a1 + 128) = 0;
  v5 = (const void *)(a1 + 670);
  ppidl = 0LL;
  if ( SHILCreateFromPath((PCWSTR)(a1 + 670), &ppidl, 0LL) < 0 )
  {
    ppidl = 0LL;
  }
  else
  {
    SHChangeNotify(64, 0x1000u, ppidl, 0LL);
    SHChangeNotifySuspendResume(1LL, (__int64)ppidl, 1LL, 0LL);
  }
  if ( *(_DWORD *)(a1 + 828) )
  {
    if ( (int)LoadDISKCOPY((HMODULE *)(a1 + 88)) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(a1 + 96))(
        *(_QWORD *)(a1 + 88),
        *(unsigned int *)(a1 + 12),
        a1 + 116,
        a5);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 120) = 0;
    *(_DWORD *)(a1 + 136) = 0;
    *(_DWORD *)(a1 + 140) = 0;
    v12 = 0LL;
    *(_DWORD *)(a1 + 116) = 1;
    memset(v11, 0, sizeof(v11));
    CFormatEngine::_FillFormatEx2Param((CFormatEngine *)a1, (struct FMIFS_FORMATEX2_PARAM *)v11, a2, 0);
    (*(void (__fastcall **)(const void *, _QWORD, __int64, _OWORD *, __int64))(a1 + 32))(v5, a3, a4, v11, a5);
    if ( !*(_DWORD *)(a1 + 124) && *(_DWORD *)(a1 + 136) )
    {
      *(_DWORD *)(a1 + 128) = 0;
      *(_DWORD *)(a1 + 136) = 0;
      *(_DWORD *)(a1 + 140) = 1;
      CFormatEngine::_FillFormatEx2Param((CFormatEngine *)a1, (struct FMIFS_FORMATEX2_PARAM *)v11, a2, 1);
      (*(void (__fastcall **)(const void *, _QWORD, __int64, _OWORD *, __int64))(a1 + 32))(v5, a3, a4, v11, a5);
    }
  }
  if ( ppidl )
  {
    SHChangeNotifySuspendResume(0LL, (__int64)ppidl, 1LL, 0LL);
    ILFree(ppidl);
  }
  SHChangeNotify(0x2000, 5u, v5, 0LL);
}
