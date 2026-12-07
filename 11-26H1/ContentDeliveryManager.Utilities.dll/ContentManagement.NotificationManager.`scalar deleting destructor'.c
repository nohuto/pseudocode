/*
 * XREFs of ??_GNotificationManager@ContentManagement@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UINotificationActivationCallback@@@Details@WRL@Microsoft@@UEAA@XZ
 */

ContentManagement::NotificationManager *__fastcall ContentManagement::NotificationManager::`scalar deleting destructor'(
        ContentManagement::NotificationManager *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,INotificationActivationCallback>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,INotificationActivationCallback>(
    (__int64)this,
    a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
