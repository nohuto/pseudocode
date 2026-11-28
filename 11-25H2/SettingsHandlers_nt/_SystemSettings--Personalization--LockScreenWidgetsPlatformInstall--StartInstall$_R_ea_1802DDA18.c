/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$7 @ 0x1802DDA18
 * Callers:
 *     <none>
 * Callees:
 *     ??1BufferDeleter@cloud_store@wil@@QEAA@XZ @ 0x1800AD37C (--1BufferDeleter@cloud_store@wil@@QEAA@XZ.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall__ResumeCoro_1_::_1_::dtor_7(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 104) = *(_QWORD *)(a2 + 48) + 296LL;
  wil::cloud_store::BufferDeleter::~BufferDeleter(*(__int64 **)(a2 + 104));
}
