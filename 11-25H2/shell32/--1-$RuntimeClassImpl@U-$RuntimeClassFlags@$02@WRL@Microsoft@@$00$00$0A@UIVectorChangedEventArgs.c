/*
 * XREFs of ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIVectorChangedEventArgs@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18033174C
 * Callers:
 *     ??1CPropertyChangedEventArgs@@UEAA@XZ @ 0x180331CA0 (--1CPropertyChangedEventArgs@@UEAA@XZ.c)
 *     ??_G?$RuntimeClass@UIPropertyChangedEventArgs@Data@Xaml@UI@Windows@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180332130 (--_G-$RuntimeClass@UIPropertyChangedEventArgs@Data@Xaml@UI@Windows@@@WRL@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GCObservableItemCollectionVectorChangedEventArgs@@UEAAPEAXI@Z @ 0x180332230 (--_GCObservableItemCollectionVectorChangedEventArgs@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180195730 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVectorChangedEventArgs>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVectorChangedEventArgs>(
        __int64 a1,
        volatile int *a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 24);
  result = (unsigned __int64)v2 >> 63;
  if ( v2 < 0 )
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(
             2 * v2,
             a2);
  return result;
}
