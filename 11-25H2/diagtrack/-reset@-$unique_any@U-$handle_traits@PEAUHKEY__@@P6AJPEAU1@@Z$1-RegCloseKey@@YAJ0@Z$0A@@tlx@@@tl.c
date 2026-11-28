/*
 * XREFs of ?reset@?$unique_any@U?$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@Z$0A@@tlx@@@tlx@@QEAAXPEAUHKEY__@@@Z @ 0x18012DD00
 * Callers:
 *     ??$replace@U?$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@Z$0A@@tlx@@@tlx@@YAPEAPEAUHKEY__@@AEAV?$unique_any@U?$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@Z$0A@@tlx@@@0@@Z @ 0x18012DCE0 (--$replace@U-$handle_traits@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@Z$0A@@tlx@@@tlx@@YAPEAP.c)
 * Callees:
 *     <none>
 */

int __fastcall tlx::unique_any<tlx::handle_traits<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),0>>::reset(
        HKEY *a1,
        HKEY a2)
{
  HKEY v2; // rax

  v2 = *a1;
  *a1 = a2;
  if ( v2 )
    LODWORD(v2) = RegCloseKey(v2);
  return (int)v2;
}
