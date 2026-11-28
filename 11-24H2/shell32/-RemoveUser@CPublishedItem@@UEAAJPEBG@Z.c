/*
 * XREFs of ?RemoveUser@CPublishedItem@@UEAAJPEBG@Z @ 0x1804911E0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DeletePtr @ 0x18011C298 (DPA_DeletePtr.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetUserAt@CPublishedItem@@UEAAJKPEAPEAG@Z @ 0x18048F250 (-GetUserAt@CPublishedItem@@UEAAJKPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedItem::RemoveUser(CPublishedItem *this, LPCWCH lpString2)
{
  int v4; // edi
  unsigned int v5; // ebx
  unsigned int *v6; // rax
  unsigned int v7; // ecx
  PVOID v8; // rax
  LPCWCH lpString1; // [rsp+30h] [rbp-28h] BYREF

  v4 = -2147023728;
  v5 = 0;
  do
  {
    v6 = (unsigned int *)*((_QWORD *)this + 11);
    if ( v6 )
      v7 = *v6;
    else
      v7 = 0;
    if ( v5 >= v7 )
      break;
    lpString1 = 0LL;
    CPublishedItem::GetUserAt((HDPA *)this, v5, (unsigned __int16 **)&lpString1);
    if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
    {
      v8 = DPA_DeletePtr(*((HDPA *)this + 11), v5);
      v4 = 0;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v8 + 16LL))(v8);
    }
    CoTaskMemFree((LPVOID)lpString1);
    ++v5;
  }
  while ( v4 < 0 );
  return (unsigned int)v4;
}
