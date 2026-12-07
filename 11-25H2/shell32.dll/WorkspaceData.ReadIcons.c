/*
 * XREFs of ?ReadIcons@WorkspaceData@@AEAAJPEAUIStream@@@Z
 * Callers:
 *     ?Deserialize@WorkspaceData@@UEAAJPEAUIStream@@@Z
 * Callees:
 *     ??$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z
 *     ?Alloc@?$SimpleList@VIconGridItemWorker@@@@QEAAJ_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall WorkspaceData::ReadIcons(WorkspaceData *this, struct IStream *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  unsigned __int64 i; // rbx
  _QWORD *v8; // rcx
  int v9; // eax
  unsigned int v10; // esi
  unsigned __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v11 = 0LL;
  v4 = StreamHelper_Read<unsigned __int64>((__int64)&v11, (__int64 *)a2);
  if ( v4 < 0 )
  {
    v5 = 129LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  if ( v11 > 0x1000 )
  {
    return 2147942487LL;
  }
  v4 = SimpleList<IconGridItemWorker>::Alloc((_QWORD *)this + 8, v11);
  if ( v4 < 0 )
  {
    v5 = 131LL;
    goto LABEL_3;
  }
  for ( i = 0LL; i < v11; ++i )
  {
    if ( i >= *((_QWORD *)this + 9) )
    {
      v4 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        82LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x80070057LL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        23LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x80070057LL);
      v5 = 135LL;
      goto LABEL_3;
    }
    v8 = *(_QWORD **)(*((_QWORD *)this + 8) + 8 * i);
    v8[5] = *((_QWORD *)this + 1);
    v9 = (*(__int64 (__fastcall **)(_QWORD *, struct IStream *))(*v8 + 8LL))(v8, a2);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        139LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)(unsigned int)v9);
      return v10;
    }
  }
  return 0LL;
}
