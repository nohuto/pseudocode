/*
 * XREFs of ?MouseLeaveOnCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x1800C5050
 * Callers:
 *     <none>
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800547E4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CEdgeUiManager::MouseLeaveOnCornerOrEdge(CEdgeUiManager *this, struct IUnknown *a2)
{
  unsigned __int64 i; // rdi
  int v5; // edi
  HWND v6; // r14
  char *j; // rbx
  __int64 v8; // rbp
  _DWORD v10[2]; // [rsp+20h] [rbp-28h] BYREF
  char v11; // [rsp+28h] [rbp-20h] BYREF
  tagPOINT Point; // [rsp+50h] [rbp+8h] BYREF

  Point = (tagPOINT)a2;
  if ( a2 )
    ((void (__fastcall *)(struct IUnknown *))a2->AddRef)(a2);
  for ( i = 0LL; i < *((_QWORD *)this + 47); ++i )
  {
    if ( (unsigned int)SHIsSameObject(*(struct IUnknown **)(*((_QWORD *)this + 46) + 8 * i), a2) )
    {
      v5 = 0;
      goto LABEL_9;
    }
  }
  v5 = -2147319765;
LABEL_9:
  if ( a2 )
    ((void (__fastcall *)(struct IUnknown *))a2->Release)(a2);
  if ( v5 >= 0 )
  {
    Point = 0LL;
    GetPhysicalCursorPos(&Point);
    v6 = WindowFromPhysicalPoint(Point);
    v10[0] = 2;
    v10[1] = 3;
    for ( j = (char *)v10; j != &v11; j += 4 )
    {
      v8 = *(int *)j;
      if ( v6 == (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + v8 + 26) + 24LL))(*((_QWORD *)this
                                                                                                  + v8
                                                                                                  + 26)) )
        return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + v8 + 26) + 80LL))(
                               *((_QWORD *)this + v8 + 26),
                               0LL);
    }
  }
  return (unsigned int)v5;
}
