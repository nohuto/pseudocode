/*
 * XREFs of ??_G?$heap_implements@UEdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@@impl@winrt@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1EdgeAnimationRelationshipManager@implementation@Animations@Shell@Internal@Windows@winrt@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager *__fastcall winrt::impl::heap_implements<winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager>::`scalar deleting destructor'(
        winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl

  v4 = a2;
  winrt::Windows::Internal::Shell::Animations::implementation::EdgeAnimationRelationshipManager::~EdgeAnimationRelationshipManager(
    a1,
    a2,
    a3,
    a4);
  if ( (v4 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x110);
  }
  return a1;
}
