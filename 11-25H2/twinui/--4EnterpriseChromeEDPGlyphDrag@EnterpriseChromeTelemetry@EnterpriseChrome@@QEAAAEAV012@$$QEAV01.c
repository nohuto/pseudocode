/*
 * XREFs of ??4EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAAAEAV012@$$QEAV012@@Z @ 0x1801DE0D0
 * Callers:
 *     ?OnKeyDown@BadgeWindowController@@UEAAJI@Z @ 0x1801DF9D0 (-OnKeyDown@BadgeWindowController@@UEAAJI@Z.c)
 *     ?OnMoving@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@PEAU23@@Z @ 0x1801DFD20 (-OnMoving@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@PEAU23@@Z.c)
 * Callees:
 *     ??4?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800F88BC (--4-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Par.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z @ 0x18010D5A0 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_18010D5A0.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??1EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA@XZ @ 0x1801DE07C (--1EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAA@XZ.c)
 */

__int64 __fastcall EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::operator=(
        __int64 a1,
        __int64 a2)
{
  volatile signed __int32 *v5[42]; // [rsp+20h] [rbp-168h] BYREF

  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v5,
    a1);
  v5[0] = (volatile signed __int32 *)&EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::operator=(
    a1,
    a2);
  EnterpriseChrome::EnterpriseChromeTelemetry::EnterpriseChromeEDPGlyphDrag::~EnterpriseChromeEDPGlyphDrag(v5);
  return a1;
}
