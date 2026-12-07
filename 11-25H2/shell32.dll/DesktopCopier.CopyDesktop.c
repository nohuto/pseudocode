/*
 * XREFs of ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z
 * Callers:
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z
 * Callees:
 *     ?CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z
 *     ?LinkTo@DesktopData@@QEAAJPEBV1@PEBVDesktopMatchInformation@@@Z
 *     ?ReLink@DesktopCopier@@SAJPEBVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall DesktopCopier::CopyDesktop(DesktopData **a1)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rsi
  int v4; // ebp
  int BaseDesktopIfNeeded; // ebx
  __int64 v7; // rdx
  unsigned __int64 v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  switch ( *((_DWORD *)a1 + 4) )
  {
    case 2:
    case 3:
    case 4:
      if ( *((_DWORD *)a1 + 4) == 2 )
      {
LABEL_7:
        v2 = 0LL;
        v3 = 0LL;
        while ( v2 < (unsigned __int64)a1[6] )
        {
          v4 = DesktopCopier::CopyLayout(a1, (DesktopData *)((char *)a1[5] + v3));
          if ( v4 < 0 )
          {
            v10 = 69LL;
            goto LABEL_21;
          }
          ++v2;
          v3 += 24LL;
        }
        return 0LL;
      }
      BaseDesktopIfNeeded = DesktopData::LinkTo(a1[1], a1[4], (const struct DesktopMatchInformation *)a1);
      if ( BaseDesktopIfNeeded >= 0 )
      {
        return 0LL;
      }
      v7 = 25LL;
      break;
    case 5:
    case 6:
      v8 = 0LL;
      v9 = 0LL;
      while ( v8 < (unsigned __int64)a1[6] )
      {
        v4 = DesktopCopier::ReLink(a1, (DesktopData *)((char *)a1[5] + v9));
        if ( v4 < 0 )
        {
          v10 = 42LL;
LABEL_21:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v10,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
            (const char *)(unsigned int)v4);
          return (unsigned int)v4;
        }
        ++v8;
        v9 += 24LL;
      }
      if ( *((_DWORD *)a1 + 4) == 5 )
      {
        BaseDesktopIfNeeded = DesktopData::LinkTo(a1[1], a1[4], (const struct DesktopMatchInformation *)a1);
        if ( BaseDesktopIfNeeded >= 0 )
        {
          return 0LL;
        }
        v7 = 47LL;
      }
      else
      {
        BaseDesktopIfNeeded = DesktopData::LinkTo(a1[4], a1[1], (const struct DesktopMatchInformation *)a1);
        if ( BaseDesktopIfNeeded >= 0 )
        {
          return 0LL;
        }
        v7 = 51LL;
      }
      break;
    case 7:
      BaseDesktopIfNeeded = DesktopCopier::GenerateBaseDesktopIfNeeded((struct DesktopMatchInformation *)a1);
      if ( BaseDesktopIfNeeded >= 0 )
      {
        return 0LL;
      }
      v7 = 30LL;
      break;
    default:
      goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
    (const char *)(unsigned int)BaseDesktopIfNeeded);
  return (unsigned int)BaseDesktopIfNeeded;
}
