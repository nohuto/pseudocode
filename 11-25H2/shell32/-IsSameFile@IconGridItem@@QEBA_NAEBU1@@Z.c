/*
 * XREFs of ?IsSameFile@IconGridItem@@QEBA_NAEBU1@@Z @ 0x1800ACF90
 * Callers:
 *     ?ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags@@@Z @ 0x18003AC70 (-ResolveIconsAgainstCurrentDesktop@DesktopData@@QEAAJPEBVDesktopDictionary@@PEAV1@W4SetIconFlags.c)
 * Callees:
 *     <none>
 */

bool __fastcall IconGridItem::IsSameFile(IconGridItem *this, const struct IconGridItem *a2)
{
  const WCHAR *v2; // r10
  bool result; // al
  const WCHAR *v4; // r8
  int v5; // r9d
  int v6; // edx

  v2 = (const WCHAR *)*((_QWORD *)this + 2);
  result = v2
        && (v4 = (const WCHAR *)*((_QWORD *)a2 + 2)) != 0LL
        && ((v5 = *((_DWORD *)a2 + 6), v6 = *((_DWORD *)this + 6),
                                       (((unsigned __int8)v6 ^ (unsigned __int8)v5) & 1) != 0)
         || v6 == v5)
        && CompareStringOrdinal(v2, -1, v4, -1, 1) == 2;
  return result;
}
