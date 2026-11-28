/*
 * XREFs of ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z @ 0x18002C248
 * Callers:
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z @ 0x1800340D8 (-RemoveUneccessaryLinks@DesktopDictionary@@QEAAJPEBVDesktopData@@PEA_K@Z.c)
 * Callees:
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z @ 0x18002C440 (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x1800B8304 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?IsLinkedTo@DesktopData@@QEBA_NPEBV1@@Z @ 0x180134F80 (-IsLinkedTo@DesktopData@@QEBA_NPEBV1@@Z.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x1805B9594 (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
 */

__int64 __fastcall DesktopDictionary::RemoveUneccessaryLinksWorker(
        DesktopDictionary *this,
        const struct DesktopData *a2,
        __int64 a3,
        const struct DesktopData *a4)
{
  int v4; // r12d
  unsigned int v6; // r12d
  char v7; // di
  unsigned __int64 i; // rsi
  struct DesktopData *v9; // r13
  int v10; // r14d
  __int64 v12; // rdx
  unsigned __int64 j; // r14
  int Desktop; // eax
  unsigned int v15; // r15d
  DesktopData *v16; // r15
  DesktopData *v17; // rcx
  int v18; // eax
  unsigned int v19; // edi
  int v20; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  DesktopData *v22; // [rsp+70h] [rbp+40h] BYREF
  const struct DesktopData *v23; // [rsp+78h] [rbp+48h] BYREF
  int v24; // [rsp+80h] [rbp+50h]

  v23 = a2;
  v4 = *((_DWORD *)this + 14);
  v24 = 0;
  v6 = v4 * v4;
LABEL_2:
  v7 = 0;
  for ( i = 0LL; ; ++i )
  {
    if ( i >= *((_QWORD *)this + 7) )
    {
      if ( !v7 )
        return 0LL;
      if ( ++v24 > v6 )
      {
        OutputDebugStringW(L"RemoveUneccessaryLinksWorker infinite loop detected and terminated.");
        return 0LL;
      }
      goto LABEL_2;
    }
    v9 = *(struct DesktopData **)(*((_QWORD *)this + 6) + 8 * i);
    if ( *((_QWORD *)v9 + 5) )
      break;
LABEL_8:
    ;
  }
  LOBYTE(v22) = 0;
  LOBYTE(v23) = 0;
  v10 = DesktopMatcher::InitializeIconsToCompatibleDesktop(this, v9, 0, a4, (bool *)&v23, (bool *)&v22);
  if ( v10 >= 0 )
  {
    if ( (_BYTE)v23 )
    {
      v7 = 1;
    }
    else if ( (_BYTE)v22 )
    {
      for ( j = 0LL; j < *((_QWORD *)this + 7); ++j )
      {
        if ( j != i )
        {
          v22 = 0LL;
          Desktop = DesktopDictionary::GetDesktop(this, j, &v22);
          v15 = Desktop;
          if ( Desktop < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x187,
              (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
              (const char *)(unsigned int)Desktop,
              v20);
            return v15;
          }
          v16 = v22;
          if ( DesktopData::IsLinkedTo(v22, v9) )
          {
            v18 = DesktopData::CopyFromLinkTargetAndUnlink(v17);
            v19 = v18;
            if ( v18 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x18A,
                (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
                (const char *)(unsigned int)v18,
                v20);
              return v19;
            }
            v7 = 1;
            *((_BYTE *)v16 + 100) = 1;
          }
        }
      }
      v10 = DesktopMatcher::InitializeIconsToCompatibleDesktop(this, v9, 0, a4, (bool *)&v23, 0LL);
      if ( v10 < 0 )
      {
        v12 = 410LL;
        goto LABEL_13;
      }
      if ( (_BYTE)v23 )
        v7 = 1;
    }
    goto LABEL_8;
  }
  v12 = 374LL;
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
    (const char *)(unsigned int)v10,
    v20);
  return (unsigned int)v10;
}
