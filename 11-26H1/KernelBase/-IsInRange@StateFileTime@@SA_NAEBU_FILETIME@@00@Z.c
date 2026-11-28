/*
 * XREFs of ?IsInRange@StateFileTime@@SA_NAEBU_FILETIME@@00@Z @ 0x18014C0C8
 * Callers:
 *     ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x18012A5D0 (-WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z @ 0x18014C308 (-WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z.c)
 * Callees:
 *     CompareFileTime @ 0x1800C71E0 (CompareFileTime.c)
 */

bool __fastcall StateFileTime::IsInRange(
        const struct _FILETIME *a1,
        const struct _FILETIME *a2,
        const struct _FILETIME *a3)
{
  return CompareFileTime(a1, a3) <= 0 && CompareFileTime(a3, a2) <= 0;
}
