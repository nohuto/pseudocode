/*
 * XREFs of HidpQueryWmiRegInfo @ 0x18003F250
 * Callers:
 *     <none>
 * Callees:
 *     DerefDriverExt @ 0x18003F2DC (DerefDriverExt.c)
 *     RefDriverExt @ 0x18003F3A0 (RefDriverExt.c)
 */

__int64 __fastcall HidpQueryWmiRegInfo(__int64 a1, _DWORD *a2, __int64 a3, _QWORD *a4, int a5, _QWORD *a6)
{
  __int64 v6; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v13; // rax

  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_BYTE *)(v6 + 24) )
  {
    v9 = RefDriverExt(*(_QWORD *)(*(_QWORD *)(v6 + 80) + 8LL));
    *a2 = 32;
    *a4 = v9 + 8;
    *a6 = *(_QWORD *)(v6 + 80);
    DerefDriverExt(*(_QWORD *)(*(_QWORD *)(v6 + 80) + 8LL), v10, v11);
  }
  else
  {
    v13 = *(_QWORD *)(v6 + 40);
    *a2 = 32;
    *a4 = v13 + 8;
    *a6 = *(_QWORD *)v6;
  }
  return 0LL;
}
