/*
 * XREFs of ?SetHandleProperty@CGenericMarshaler@DirectComposition@@UEAAJIPEAXPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SetSimpleProperty@VCHandleProperty@DirectComposition@@@CGenericMarshaler@DirectComposition@@IEAAJIPEAXPEA_N@Z
 */

__int64 __fastcall DirectComposition::CGenericMarshaler::SetHandleProperty(
        DirectComposition::CGenericMarshaler *this,
        int a2,
        __int64 a3,
        bool *a4)
{
  return DirectComposition::CGenericMarshaler::SetSimpleProperty<DirectComposition::CHandleProperty>(
           (__int64)this,
           a2,
           a3,
           a4);
}
