/*
 * XREFs of ?NotifyOnChanged@CPositionedLight@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyOnChanged@CLight@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 */

void __fastcall CPositionedLight::NotifyOnChanged(__int64 a1, unsigned int a2, __int64 a3)
{
  if ( a3 != *(_QWORD *)(a1 + 232) )
  {
    CLight::NotifyOnChanged((_BYTE *)a1, a2, a3);
  }
}
