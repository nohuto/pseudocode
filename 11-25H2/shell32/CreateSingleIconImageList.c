/*
 * XREFs of CreateSingleIconImageList @ 0x18010936C
 * Callers:
 *     SHStampIcon @ 0x1801085D8 (SHStampIcon.c)
 *     ?Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z @ 0x180108C90 (-Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z.c)
 * Callees:
 *     DelayLoadCC @ 0x1800609EC (DelayLoadCC.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateSingleIconImageList(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  unsigned int v6; // ebx
  __int64 v8; // rcx
  FARPROC ProcAddress; // rax
  int v10; // edi
  __int64 v12; // rax
  HMODULE v13; // rcx
  unsigned int v14; // [rsp+44h] [rbp-24h]
  __int64 v15; // [rsp+48h] [rbp-20h] BYREF
  int v16; // [rsp+50h] [rbp-18h] BYREF

  v6 = a2;
  v14 = HIDWORD(a2);
  *a4 = 0LL;
  v8 = 0LL;
  v15 = 0LL;
  v16 = -1;
  ProcAddress = (FARPROC)qword_18075DB28;
  if ( qword_18075DB28 == -1 )
  {
    v13 = g_hinstCC;
    if ( g_hinstCC || (DelayLoadCC(), (v13 = g_hinstCC) != 0LL) )
      ProcAddress = GetProcAddress(v13, "ImageList_CoCreateInstance");
    else
      ProcAddress = 0LL;
    v8 = v15;
    qword_18075DB28 = (__int64)ProcAddress;
  }
  if ( ProcAddress )
  {
    v10 = ((__int64 (__fastcall *)(GUID *, _QWORD, GUID *, __int64 *))ProcAddress)(
            &CLSID_ImageList,
            0LL,
            &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
            &v15);
    if ( v10 < 0
      || (v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int, int))(*(_QWORD *)v15 + 328LL))(
                  v15,
                  v6,
                  v14,
                  a3,
                  1,
                  1),
          v10 < 0)
      || (v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v15 + 32LL))(
                  v15,
                  0xFFFFFFFFLL,
                  a1,
                  &v16),
          v10 < 0) )
    {
      v8 = v15;
    }
    else
    {
      v12 = v15;
      v8 = 0LL;
      v15 = 0LL;
      *a4 = v12;
    }
  }
  else
  {
    v10 = -2147467259;
  }
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v10;
}
