/*
 * XREFs of _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1_::_1_::dtor$4 @ 0x1803C182D
 * Callers:
 *     <none>
 * Callees:
 *     ??1XmlElement@Dom@Xml@Data@Windows@winrt@@QEAA@XZ @ 0x1802045F8 (--1XmlElement@Dom@Xml@Data@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync__ResumeCoro_1_::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 256) = *(_QWORD *)(a2 + 48) + 120LL;
  winrt::Windows::Data::Xml::Dom::XmlElement::~XmlElement(*(winrt::Windows::Data::Xml::Dom::XmlElement **)(a2 + 256));
}
