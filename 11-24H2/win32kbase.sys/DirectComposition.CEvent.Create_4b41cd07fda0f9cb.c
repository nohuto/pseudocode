/*
 * XREFs of ?Create@CEvent@DirectComposition@@SAJW4_EVENT_TYPE@@HPEAPEAV12@@Z
 * Callers:
 *     ?Initialize@CApplicationChannel@DirectComposition@@IEAAJPEAIPEAPEAX@Z
 * Callees:
 *     ??_GCEvent@DirectComposition@@QEAAPEAXI@Z
 *     ?Initialize@CEvent@DirectComposition@@AEAAJPEAX_N@Z
 *     DirectComposition::Memory::AllocateAndClear
 */

__int64 __fastcall DirectComposition::CEvent::Create(
        enum _EVENT_TYPE a1,
        int a2,
        struct DirectComposition::CEvent **a3)
{
  struct DirectComposition::CEvent *v4; // rdi
  NTSTATUS v5; // ebx
  DirectComposition::CEvent *v6; // rcx
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  HANDLE EventHandle; // [rsp+88h] [rbp+28h] BYREF

  v4 = (struct DirectComposition::CEvent *)DirectComposition::Memory::AllocateAndClear(0x10uLL, 1986347844LL, a2 != 0);
  if ( v4 )
  {
    EventHandle = 0LL;
    memset(&ObjectAttributes.Length + 1, 0, 20);
    memset(&ObjectAttributes.Attributes + 1, 0, 20);
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
    v5 = ZwCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
    v6 = v4;
    if ( v5 < 0
      || (v5 = DirectComposition::CEvent::Initialize(v4, EventHandle, 1), ObCloseHandle(EventHandle, 0), v6 = v4, v5 < 0) )
    {
      DirectComposition::CEvent::`scalar deleting destructor'(v6);
    }
    else
    {
      *a3 = v4;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v5;
}
