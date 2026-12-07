/*
 * XREFs of ??1ApplicationViewChangeListener@@QEAA@XZ
 * Callers:
 *     _ApplicationViewFilteredCollection::ApplicationViewFilteredCollection_::_1_::dtor$3
 *     _TaskViewHost::TaskViewHost_::_1_::dtor$17
 * Callees:
 *     ??1?$EventListener@UITabletModeController@@UITabletModeChangeListener@@VTabletModeChangeRegistration@@@EventRegistrationHelpers@@QEAA@XZ
 */

// attributes: thunk
void __fastcall ApplicationViewChangeListener::~ApplicationViewChangeListener(__int64 this)
{
  EventRegistrationHelpers::EventListener<ITabletModeController,ITabletModeChangeListener,TabletModeChangeRegistration>::~EventListener<ITabletModeController,ITabletModeChangeListener,TabletModeChangeRegistration>(this);
}
