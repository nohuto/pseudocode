/*
 * XREFs of ?DxgCreateEvent@@YAJPEAPEAU_KEVENT@@W4_EVENT_TYPE@@E@Z
 * Callers:
 *     ?Initialize@DISPLAY_SOURCE@@AEAAJPEAVADAPTER_DISPLAY@@I@Z
 *     ?StartEmulation@REMOTE_VSYNC@@AEAAJXZ
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall DxgCreateEvent(PVOID *a1, enum _EVENT_TYPE a2)
{
  NTSTATUS result; // eax
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  HANDLE EventHandle; // [rsp+70h] [rbp+10h] BYREF
  PVOID Object; // [rsp+88h] [rbp+28h] BYREF

  *a1 = 0LL;
  memset(&ObjectAttributes.Length + 1, 0, 20);
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  EventHandle = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  result = ZwCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
  if ( result >= 0 )
  {
    Object = 0LL;
    ObReferenceObjectByHandle(EventHandle, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 0, &Object, 0LL);
    ZwClose(EventHandle);
    *a1 = Object;
    return 0;
  }
  return result;
}
