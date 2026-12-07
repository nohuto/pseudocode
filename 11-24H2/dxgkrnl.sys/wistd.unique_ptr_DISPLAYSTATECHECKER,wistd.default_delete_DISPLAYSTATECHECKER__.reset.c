/*
 * XREFs of ?reset@?$unique_ptr@VDISPLAYSTATECHECKER@@U?$default_delete@VDISPLAYSTATECHECKER@@@wistd@@@wistd@@QEAAXPEAVDISPLAYSTATECHECKER@@@Z
 * Callers:
 *     DxgkCheckDisplayState
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 */

void __fastcall wistd::unique_ptr<DISPLAYSTATECHECKER,wistd::default_delete<DISPLAYSTATECHECKER>>::reset(
        char **a1,
        char *a2)
{
  char *v2; // rbx

  v2 = *a1;
  *a1 = a2;
  if ( v2 )
  {
    `vector destructor iterator'(
      v2 + 40,
      3512LL,
      4LL,
      (void (__fastcall *)(char *))DISPLAYDIAGNOSTICADAPTERDATA::~DISPLAYDIAGNOSTICADAPTERDATA);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v2);
  }
}
