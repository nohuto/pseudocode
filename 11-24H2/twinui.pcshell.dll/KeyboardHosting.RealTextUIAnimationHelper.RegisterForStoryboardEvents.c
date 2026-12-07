/*
 * XREFs of ?RegisterForStoryboardEvents@RealTextUIAnimationHelper@KeyboardHosting@@UEAAJPEAUIDWMStoryboardListener@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RegisterForStoryboardEvents@CExperienceManagerAnimationHelper@@QEAAJPEAUIDWMStoryboardListener@@@Z
 */

__int64 __fastcall KeyboardHosting::RealTextUIAnimationHelper::RegisterForStoryboardEvents(
        KeyboardHosting::RealTextUIAnimationHelper *this,
        struct IDWMStoryboardListener *a2)
{
  return CExperienceManagerAnimationHelper::RegisterForStoryboardEvents(
           (KeyboardHosting::RealTextUIAnimationHelper *)((char *)this + 8),
           a2);
}
