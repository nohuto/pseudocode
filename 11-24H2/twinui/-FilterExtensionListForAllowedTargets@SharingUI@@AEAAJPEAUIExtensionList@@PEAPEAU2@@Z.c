/*
 * XREFs of ?FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z @ 0x18030B068
 * Callers:
 *     ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z @ 0x18030D230 (-_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z @ 0x18030D3FC (-_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z.c)
 *     ?_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z @ 0x18030D5A0 (-_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SharingUI::FilterExtensionListForAllowedTargets(
        SharingUI *this,
        struct IExtensionList *a2,
        struct IExtensionList **a3)
{
  __int64 (__fastcall *v3)(struct IExtensionList *, _BYTE *, struct IExtensionList **); // rax
  __int128 v5; // [rsp+20h] [rbp-98h]
  _BYTE v6[8]; // [rsp+30h] [rbp-88h] BYREF
  __int64 (__fastcall **v7)(); // [rsp+38h] [rbp-80h] BYREF
  __int128 v8; // [rsp+40h] [rbp-78h]
  __int64 (__fastcall ***v9)(); // [rsp+A0h] [rbp-18h]

  *((_QWORD *)&v5 + 1) = this;
  LOBYTE(v5) = 0;
  v3 = *(__int64 (__fastcall **)(struct IExtensionList *, _BYTE *, struct IExtensionList **))(*(_QWORD *)a2 + 32LL);
  v7 = off_1803FCF10;
  v8 = v5;
  v9 = &v7;
  return v3(a2, v6, a3);
}
